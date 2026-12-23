class Solution {
public:

    string encode(vector<string>& strs) {
        string code;

        for(string str : strs) {
            code += to_string(str.size()) + "s" + str;
        }

        return code;
    }

    vector<string> decode(string s) {
        vector<string> text;

        int i = 0;

        while(i < s.size()) {
            int end = i;
            while(s[end] != 's') end++;

            int chars = stoi(s.substr(i, end - i));
            i = end + 1;
            text.push_back(s.substr(i, chars));
            i = i + chars;
        }

        return text;
    }
};
