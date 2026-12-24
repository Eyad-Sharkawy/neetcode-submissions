class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        std::unordered_map<int, int> hash;

        for (size_t i = 0; i < nums.size(); ++i) {
            int complement = target - nums[i];

            if (hash.find(complement) != hash.end()) return {hash[complement], static_cast<int>(i)};

            hash.insert({nums[i], i});
        }

        return {};
    }
};