class Solution {
public:
    int longestConsecutive(const std::vector<int>& nums) {
        std::set numSet(nums.begin(), nums.end());
        int result = 0;

        for (auto num : numSet) {
            if (numSet.find(num - 1) == numSet.end()) {
                int length = 1;

                while (numSet.find(num + length) != numSet.end()) {
                    ++length;
                }
                result = std::max(result, length);
            }
        }
        return result;
    }
};