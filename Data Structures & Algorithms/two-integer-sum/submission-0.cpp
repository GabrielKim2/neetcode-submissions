class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        std::unordered_map<int, int> diffs {};
        for (int i = 0; i < nums.size(); ++i) {
            int val = nums[i];
            auto it = diffs.find(val);
            if (it != diffs.end()) return {it->second, i};

            int diff = target - val;
            diffs[diff] = i;
        }
    }
};
