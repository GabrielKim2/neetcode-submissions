class Solution {
public:
    int removeElement(vector<int>& nums, int val) {
        if (nums.size() == 0) return 0;

        int count {0};

        int* valid = &nums[0];
        for(int i = 0; i < nums.size(); ++i) {
            if (nums[i] == val) {
                continue;
            } else {
                *valid = nums[i];
                valid++;
                count++;
            }
        }

        return count;
    }
};