class Solution {
public:
    bool isAnagram(string s, string t) {
        std::unordered_map<char, int> charCount {};
        for (char c : s) {
            charCount[c] += 1;
        }

        for (char c : t) {
            charCount[c] -= 1;
        }

        for(const auto& [key, value] : charCount) {
            if (value != 0) return false;
        }

        return true;
    }
};
