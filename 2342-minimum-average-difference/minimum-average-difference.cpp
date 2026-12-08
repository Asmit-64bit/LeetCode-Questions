class Solution {
public:
    vector<long long> prefSum(const vector<int>& nums) {
        int n = nums.size();
        vector<long long> prefixSum(n);
        prefixSum[0] = nums[0];
        for (int i = 1; i < n; i++) {
            prefixSum[i] = prefixSum[i - 1] + nums[i];
        }
        return prefixSum;
    }
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pref = prefSum(nums);
        long long totalSum = pref[n - 1];
        int minIndex = 0;
        long long minAvgDiff = LLONG_MAX;
        for (int i = 0; i < n; i++) {
            long long leftAvg = pref[i] / (i + 1);
            long long rightSum = totalSum - pref[i];
            long long rightAvg = (i == n - 1) ? 0 : rightSum / (n - i - 1);
            long long avgDiff = abs(leftAvg - rightAvg);
            if (avgDiff < minAvgDiff) {
                minAvgDiff = avgDiff;
                minIndex = i;
            }
        }
        return minIndex;
    }
};