class Solution {
public:
    int majorityElement(vector<int>& nums) {
        std::unordered_map<int, int> counts;

        for (int num : nums) {
            counts[num]++;
        }

        return (std::ranges::max_element(counts, {}, &decltype(counts)::value_type::second))->first;
    }
};