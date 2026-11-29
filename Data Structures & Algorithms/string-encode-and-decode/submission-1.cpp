class Solution {
public:

    string encode(vector<string>& strs) {
        if (strs.empty()) return "";

        string encoded;

        for (const string& s : strs) {
            encoded += to_string(s.length()) + '/' + s;
        }

        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> decoded;
        
        for (int i{}; i < s.length();) {
            int slash = s.find('/', i);
            int length = stoi(s.substr(i, slash - i));

            i = slash + length + 1;

            decoded.push_back(s.substr(slash + 1, length));
        }

        return decoded;
    }
};
