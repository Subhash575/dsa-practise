class Solution {
public:
    string reverseByType(string s) {
        if(s.size() == 1) return s;
        string ch = "";
        string spCh = "";
        string res = "";
        for(int i = s.size()-1; i >= 0; i--){
            if(s[i] >= 'a' && s[i] <= 'z') ch += s[i];
            else spCh += s[i];
        }

        for(int i = 0; i < s.size(); i++){
            if(s[i] >= 'a' && s[i] <= 'z'){
                res += ch[0];
                ch.erase(0, 1);
            }else{
                res += spCh[0];
                spCh.erase(0, 1);
            }
        }

        return res;
        
    }
};