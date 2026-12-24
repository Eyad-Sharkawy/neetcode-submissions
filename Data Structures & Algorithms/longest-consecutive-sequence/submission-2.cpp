class Solution {
public:
    int longestConsecutive(const std::vector<int>& nums) {
        std::unordered_set<int> numSet(nums.begin(), nums.end());
        int longestSeq = 0;

        for (int num : numSet) {
            if (numSet.find(num - 1) == numSet.end()) {
                int length = 1;

                while (numSet.find(num + length) != numSet.end()) {
                    ++length;
                }
                longestSeq = std::max(length, longestSeq);
            }
        }
        return longestSeq;
    }
};