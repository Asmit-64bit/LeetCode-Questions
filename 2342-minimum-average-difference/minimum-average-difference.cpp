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
    vector<long long> suffSum(const vector<int>& nums) {
        int n = nums.size();
        vector<long long> suffixSum(n);
        suffixSum[n - 1] = nums[n - 1];
        for (int i = n - 2; i >= 0; i--) {
            suffixSum[i] = suffixSum[i + 1] + nums[i];
        }
        return suffixSum;
    }
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pref = prefSum(nums);
        vector<long long> suff = suffSum(nums);
        int minIndex = 0;
        long long minAvgDiff = LLONG_MAX;
        for (int i = 0; i < n; i++) {
            long long leftAvg = pref[i] / (i + 1);
            long long rightAvg = (i == n - 1) ? 0 : suff[i + 1] / (n - i - 1);
            long long avgDiff = abs(leftAvg - rightAvg);
            if (avgDiff < minAvgDiff) {
                minAvgDiff = avgDiff;
                minIndex = i;
            }
        }
        return minIndex;
    }
};