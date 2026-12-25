class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set set(nums.begin(), nums.end());

        int longest = 0;
        for (const auto num : set) {
            if (set.find(num - 1) != set.end()) continue;

            int j = num;
            int length = 1;
            while (set.find(++j) != set.end()) ++length;

            longest = max(longest, length);
        }

        return longest;
    }
};
