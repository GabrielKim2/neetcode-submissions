class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> diffs {};
        diffs.reserve(nums.size());
        for (int i = 0; i < nums.size(); ++i) {
            int val = nums[i];
            auto it = diffs.find(val);
            if (it != diffs.end()) return {it->second, i};

            diffs.emplace(target - val, i);
        }
    }
};
