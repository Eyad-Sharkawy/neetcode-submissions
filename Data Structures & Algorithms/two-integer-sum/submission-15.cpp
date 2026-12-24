class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        std::map<int, int> diff;

        for (size_t i = 0; i < nums.size(); ++i) {
            diff[target - nums[i]] = i;;
        }

        for (int i = 0; i < nums.size(); ++i) {
            if (diff[nums[i]] && diff[nums[i]] != i) return {i, diff[nums[i]]};
        }
        return {0, 0};
    }
};
