class Solution {

   bool isMatch(vector<int>freq1, vector<int>freq2){
        
        for(int i  = 0; i < 26; i++){
            if(freq1[i] != freq2[i]) return false;
        }
        return true;
   }


public:
    bool checkInclusion(string s1, string s2) {
        
        int n1 = s1.size();
        int n2 = s2.size();

        vector<int>freq1(26, 0);
        for(int i = 0; i < n1; i++){
            freq1[s1[i]-'a']++;
        }

        

        int i = 0;

        while(i < n2){
            int idx = i;
            int j = 0;
            vector<int>freq2(26, 0);

            while(idx < n2 && j < n1){
                freq2[s2[idx] - 'a']++;
                idx++;
                j++;
            }

            if(isMatch(freq1, freq2)) return true;

            i++;
        }

        return false;
          
    }
};