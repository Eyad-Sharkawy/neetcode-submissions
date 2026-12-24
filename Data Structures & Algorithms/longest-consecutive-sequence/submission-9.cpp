class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set hashSet(nums.begin(), nums.end());
        int result = 0;

        for (const auto num : hashSet) {
            if (hashSet.find(num - 1) == hashSet.end()) {
                int length = 1;

                while (hashSet.find(num + length) != hashSet.end()) {
                    ++length;        
                }
                
                result = max(length, result);
            }
        }
        
        return result;
    }
};
