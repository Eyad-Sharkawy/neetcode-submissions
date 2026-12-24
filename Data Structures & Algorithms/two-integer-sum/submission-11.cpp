class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        std::unordered_map<int, int> hash;
        for (size_t i = 0; i < nums.size(); ++i) {
            int complement = target - nums[i];
            hash[complement] = i;
        }
        for (size_t i = 0; i < nums.size(); ++i) {
            if (hash.count(nums[i]) && hash[nums[i]] != i) {
                return std::vector<int>({i, hash[nums[i]]});
            }
        }
    }
};