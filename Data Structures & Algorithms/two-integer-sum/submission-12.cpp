class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        const size_t SIZE = nums.size();
        std::unordered_map<int, int> hash;

        for (int i = 0; i < SIZE; ++i) {
            const int complement = target - nums[i];
            if (hash.find(complement) != hash.end()) {
                return {hash[complement], i};
            }
            hash.insert({nums[i], i});
        }
        return {};
    }
};