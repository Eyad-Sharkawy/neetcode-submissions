#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector prefix(nums.size(), 1);
        vector postfix(nums.size(), 1);

        for (int i = 1; i < nums.size(); ++i) {
            prefix[i] = prefix[i - 1] * nums[i - 1];
            cout << prefix[i] << '\n';
        }

        for (int i = nums.size() - 2; i >= 0; --i) {
            postfix[i] = postfix[i + 1] * nums[i + 1];
        }

        vector result(prefix);

        for (int i = 0; i < result.size(); ++i) {
            result[i] *= postfix[i];
        }

        return result;
    }
};
