class Solution {
public:
    string reverseWords(string s) {

        int n = s.size();
        reverse(s.begin(), s.end());

        string res = "";

        int i = 0;

        while (i < n) {

            if (s[i] != ' ') {
                string temp = "";
                while ( i < n  && s[i] != ' ') {
                    temp.push_back(s[i]);
                    i++;
                }
                reverse(temp.begin(), temp.end());
                res = res + temp + ' ';
            }else{
                i++;
            }
        }

        res.erase(res.size()-1, 1);
        return res;
    }
};