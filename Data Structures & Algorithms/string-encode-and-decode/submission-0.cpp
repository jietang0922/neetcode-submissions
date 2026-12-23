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

        while(s.size() != 0) {
            int chars = 0;
            while(s[0] != 's') {
                chars = chars * 10 + s[0] - '0';
                s = s.substr(1);
            }
            s = s.substr(1);

            text.push_back(s.substr(0, chars));
            s = s.substr(chars);
        }

        return text;
    }
};
