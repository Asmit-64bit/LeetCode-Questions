class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string a = words[0];
        if (s == a) {
            return true;
        } else {
            for (int i = 1; i < words.size(); i++) {
                if (s == a) {
                    return true;
                }
                a += words[i];
            }
            if (s == a) {
                return true;
            } else {
                return false;
            }
        }
    }
};