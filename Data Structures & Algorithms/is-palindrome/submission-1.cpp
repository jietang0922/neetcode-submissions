class Solution {
public:
    bool isPalindrome(string s) {
        int len = s.size();

        int l = 0, r = len - 1;

        while(l < len && !isAlphaNum(s[l])) l++;
        while(r >= 0 && !isAlphaNum(s[r])) r--;

        while(l < r) {
            if(tolower(s[l]) != tolower(s[r])) {
                return false;
            }
            l++;
            r--;
            while(l < len && !isAlphaNum(s[l])) l++;
            while(r >= 0 && !isAlphaNum(s[r])) r--;
        }

        return true;
    }

    bool isAlphaNum(char c) {
        return (c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9');
    }
};
