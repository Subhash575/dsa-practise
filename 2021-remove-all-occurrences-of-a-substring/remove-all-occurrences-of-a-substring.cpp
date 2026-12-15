class Solution {
public:
    string removeOccurrences(string s, string part) {
        int n = s.size();
        int m = part.size();

        string str = s;

        while(str.find(part) < n){
            int idx = str.find(part);
            str.erase(idx, m);
        }

        return str;
        
    }
};