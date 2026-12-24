#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> prefix(nums.size(), 1);

        for (auto i{1uz}; i < prefix.size(); ++i) {
            prefix[i] *= nums[i - 1] * prefix[i - 1];;
        }

        vector<int> postfix(nums.size(), 1);

        for (int i = (nums.size() - 2); i >= 0; --i) {
            postfix[i] = nums[i + 1] * postfix[i + 1];
        }

        vector<int> result;

        for (auto i{0uz}; i < nums.size(); ++i) {
            result.emplace_back(prefix[i] * postfix[i]);
        }

        return result;
    }
};