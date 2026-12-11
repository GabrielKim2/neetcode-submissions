class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        std::unordered_set<int> hashSet;
        for (int num : nums) {
            if(!hashSet.insert(num).second) return true;
        }
        return false;
    }
};