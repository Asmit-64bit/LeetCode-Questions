class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int, int> map;
        map.reserve(nums.size());
        for (int i = 0; i < nums.size(); i++) {
            map[nums[i]] = i;
        }
        for (const auto& op : operations) {
            int idx = map[op[0]];
            nums[idx] = op[1];
            map[op[1]] = idx;
        }
        return nums;
    }
};