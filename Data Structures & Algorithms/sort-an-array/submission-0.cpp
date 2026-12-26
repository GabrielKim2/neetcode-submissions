class Solution {
    void heapDown(vector<int>& nums, int i, int size) {
        while (2*i + 1 < size) {
            int child = 2 * i + 1;
            if (child + 1 < size && nums[child + 1] > nums[child]) {
                child++;
            }
            if (nums[i] >= nums[child]) return;
            swap(nums[i], nums[child]);
            i = child;
        }
    }
public:
    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();

        for (int i = n/2 - 1; i >= 0; i--) {
            heapDown(nums, i, n);
        }

        for (int i = n - 1; i > 0; i--) {
            swap(nums[0], nums[i]);
            heapDown(nums, 0, i);
        }

        return nums;
    }
};