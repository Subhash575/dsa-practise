class Solution {
public:
    string reverseByType(string s) {
        if(s.size() == 1) return s;

        string ch = "";
        string spCh = "";

        for(int i = s.size()-1; i >= 0; i--){
            if(s[i] >= 'a' && s[i] <= 'z'){
                ch = ch + s[i];
            }else{
                spCh = spCh + s[i];
            }
        }

        for(int i = 0; i < s.size(); i++){
             if(s[i] >= 'a' && s[i] <= 'z'){
                s[i] = ch[0];
                ch.erase(0, 1);
            }else{
               s[i] = spCh[0];
               spCh.erase(0, 1);
            }
        }

        return s;

        
    }
};