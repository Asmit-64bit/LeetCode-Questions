class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int count = 1;
        int prevCount = 0;
        int maxcount = 1;
        bool canMerge = false;
        for (int i = 0; i < n - 1; i++) {
            if (nums[i] <= nums[i + 1]) {
                count++;
            } else {
                canMerge = (i == 0 || nums[i - 1] <= nums[i + 1]) || (i + 1 == n - 1 || nums[i] <= nums[i + 2]);
                prevCount = count;
                count = 1;
            }
            if (canMerge) {
                maxcount = max(maxcount, prevCount + count);
            }
            maxcount = max(maxcount, min(n, count + 1));
        }
        return maxcount;
    }
};