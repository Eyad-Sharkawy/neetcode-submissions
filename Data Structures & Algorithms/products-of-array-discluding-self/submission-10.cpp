class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector prefix(nums.size(), 1);
        vector postfix(nums.size(), 1);

        for (auto i{1uz}; i < nums.size(); ++i) {
            prefix[i] = nums[i - 1] * prefix[i - 1];
        }

        for (auto i = nums.size() - 1; i-- > 0;) {
            postfix[i] = nums[i + 1] * postfix[i + 1];
        }

        vector<int> result(nums.size());
        for (auto i{0uz}; i < nums.size(); ++i) {
            result[i] = prefix[i] * postfix[i];
        }

        return result;
    }
};
