class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool canReplace[256][256] = {};
        for (int c = 0; c < 256; c++) {
            canReplace[c][c] = true;
        }
        for (const auto& m : mappings) {
            canReplace[(unsigned char)m[0]][(unsigned char)m[1]] = true;
        }
        int n = s.size(), m = sub.size();
        for (int i = 0; i <= n - m; i++) {
            bool match = true;
            for (int j = 0; j < m; j++) {
                if (!canReplace[(unsigned char)sub[j]][(unsigned char)s[i + j]]) {
                    match = false;
                    break;
                }
            }
            if (match) {
                return true;
            }
        }
        return false;
    }
};