class Solution {
public:
    int compress(vector<char>& chars) {

        int n = chars.size();

        string res = "";
        // map<char, int>mpp;
        // for(int i = 0; i < chars.size(); i++){
        //     mpp[chars[i]]++;
        // }

        // for(pair<const char, int>&it : mpp){
        //     if(it.second == 1){
        //         res = res+ it.first;
        //     }else{
        //         res = res + it.first + to_string(it.second);
        //     }

        // }

        int i = 0;
        int j = 0;
        int cnt = 0;
        while (i < n && j < n) {
            if (chars[i] == chars[j]) {
                cnt++;
            } else {
                if(cnt == 1) res = res + chars[i];
                else res = res + chars[i] + to_string(cnt);
                i = j;
                cnt = 1;
            }
            j++;
        }

        if(cnt == 1) res = res + chars[i];
        else res = res + chars[i] + to_string(cnt);
        

        for (int i = 0; i < res.size(); i++) {
            chars[i] = res[i];
        }

        chars.resize(res.size());

        return chars.size();
    }
};