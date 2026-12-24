class Solution {
public:
    std::vector<int> productExceptSelf(std::vector<int>& nums) {
        std::vector<int> result(nums.size(), 1);

        for (size_t i = 1; i < result.size(); ++i) {
            result[i] = nums[i - 1] * result[i - 1];
        }

        int postfix = 1;
        for (int i = result.size() - 1; i >= 0; --i) {
            result[i] *= postfix;
            postfix *= nums[i];
        }

        return result;
    }
};
