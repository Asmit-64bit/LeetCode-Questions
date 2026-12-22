class Solution {
public:
    int minDeletion(string s, int k) {
        int freq[26] = {0};
        for (char c : s) {
            freq[c - 'a']++;
        }
        vector<int> counts;
        for (int f : freq) {
            if (f > 0) {
                counts.push_back(f);
            }
        }
        if (counts.size() <= k) {
            return 0;
        }
        sort(counts.begin(), counts.end());
        int rescount= counts.size()-k;
        int res=0;
        for(int i=0;i<rescount;i++){
            res+=counts[i];
        }
        return res;
    }
};