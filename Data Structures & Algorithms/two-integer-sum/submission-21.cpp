class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        std::unordered_map<int, int> hashMap;

        for (size_t i = 0; i < nums.size(); ++i) {
            if (const int complement = target - nums[i]; hashMap.find(complement) != hashMap.end()) return {hashMap[complement], static_cast<int>(i)};

            hashMap.insert({nums[i], i});
        }

        return {};
    }
};