class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        if (n <= 3) {
            return n;
        }
        unordered_map<long long, vector<int>> diffMap;
        for (int i = 0; i < n - 1; i++) {
            long long d = (long long)nums[i + 1] - nums[i];
            diffMap[d].push_back(i);
        }
        int maxcount = 3;
        for (auto& entry : diffMap) {
            long long d = entry.first;
            const vector<int>& i = entry.second;
            int count = 2;
            int prevCount = 0;
            bool canMerge = false;
            int runStart = i[0];
            auto checkSingleRun = [&](int start, int end, int len) {
                maxcount = max(maxcount, min(n, len + 1));
                if (end + 3 < n &&
                    (long long)nums[end + 3] - nums[end + 1] == 2 * d) {
                    maxcount = max(maxcount, len + 2);
                }
                if (start - 2 >= 0 &&
                    (long long)nums[start] - nums[start - 2] == 2 * d) {
                    maxcount = max(maxcount, len + 2);
                }
            };
            for (int k = 1; k < (int)i.size(); k++) {
                int prevEdge = i[k - 1];
                int currEdge = i[k];
                if (currEdge == prevEdge + 1) {
                    count++;
                    if (canMerge) {
                        maxcount = max(maxcount, prevCount + 1 + count);
                    }
                } else {
                    checkSingleRun(runStart, prevEdge, count);
                    canMerge =
                        (currEdge == prevEdge + 3) &&
                        ((long long)nums[currEdge] - nums[prevEdge + 1] ==
                         2 * d);
                    prevCount = count;
                    count = 2;
                    runStart = currEdge;
                    if (canMerge) {
                        maxcount = max(maxcount, prevCount + 1 + count);
                    }
                }
            }
            checkSingleRun(runStart, i.back(), count);
        }
        return maxcount;
    }
};