class Solution {

    bool nonAlphaNum(char ch) {

        if ((ch >= 'a' && ch <= 'z') || (ch >= '0' && ch <= '9') ||
            (ch >= 'A' && ch <= 'Z')) {
            return false;
        }

        return true;
    }

public:
    bool isPalindrome(string s) {
        int n = s.size();
        int start = 0;
        int end = n - 1;
        while (start < end) {
            if (s[start] == ' ' || nonAlphaNum(s[start])) {
                start++;
                continue;
            }

            if (s[end] == ' ' || nonAlphaNum(s[end])) {
                end--;
                continue;
            }

          
            if (tolower(s[start]) != tolower(s[end])) {
                return false;
            }
            
            start++;
            end--;
        }

        return true;
    }
};