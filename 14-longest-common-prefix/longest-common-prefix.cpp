class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        int n = strs.size();
        if(n == 0) return "";
        string res = "";
        sort(strs.begin(), strs.end());
        string fstr = strs[0];
        string lstr = strs[n-1];
        int n1 = strs[0].size();
        int n2 = strs[n-1].size();
        int i = 0;
        int j = 0;
        while(i < n1 && j < n2){
            if(fstr[i] == lstr[j]){
                res = res + fstr[i];
                i++;
                j++;
            }else{
                return res;
            }
        }
        return res;
        
        
    }
};