// passed all test cases but is actually wrong

class Solution {
public:
    bool isAnagram(string s, string t) {
        int sum = 0;

        for(char c : s) {
            sum += (1 << (c - 'a'));
        }

        for(char c : t) {
            sum -= (1 << (c - 'a'));
        }

        return sum == 0;
    }
};
