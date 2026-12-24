class Solution {
public:
    int longestConsecutive(const std::vector<int>& nums) {
        if (nums.empty()) return 0;
        
        std::vector<int> numsSorted = nums;
        std::sort(numsSorted.begin(), numsSorted.end());
        int biggestSeq = 1;
        int currentSeq = 1;

        for (size_t i = 1; i < numsSorted.size(); ++i) {
            if (numsSorted[i - 1] + 1 == numsSorted[i]) {
                ++currentSeq;
            }
            else if (numsSorted[i - 1] != numsSorted[i]) {
                currentSeq = 1;
            }

            if (currentSeq > biggestSeq) biggestSeq = currentSeq;
        }
        return biggestSeq;
    }
};
