class Solution {
public:
    std::vector<int> productExceptSelf(std::vector<int>& nums) {
        std::vector<int> prefix(nums.size());
        prefix.front() = nums.front();
        std::vector<int> postfix(nums.size());
        postfix.back() = nums.back();

        for (size_t i = 1; i < prefix.size(); ++i) {
            prefix[i] = nums[i] * prefix[i - 1];
        }

        for (long long i = postfix.size() - 2; i >= 0; --i) {
            postfix[i] = nums[i] * postfix[i + 1];
        }

        std::vector<int> result(nums.size());

        for (size_t i = 0; i < result.size(); ++i) {
            if (i == 0) {
                result[i] = postfix[i + 1];
                continue;
            }

            if (i == result.size() - 1) {
                result[i] = prefix[i -1];
                continue;
            }

            result[i] = prefix[i - 1] * postfix[i + 1];
        }

        return result;
    }
};