class Solution {
public:
    bool isAnagram(string s, string t) {
        unordered_map<char, int> ess; unordered_map<char, int> tee;

        for(char c : s) {
            if(ess.contains(c)) ess[c]++;
            else ess.insert({c, 1});
        }

        for(char c : t) {
            if(tee.contains(c)) tee[c]++;
            else tee.insert({c, 1});
        }

        return ess == tee;
    }
};
