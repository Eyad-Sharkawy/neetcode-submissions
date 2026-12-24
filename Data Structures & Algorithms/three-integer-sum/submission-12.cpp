class Solution {
public:
    static vector<vector<int>> threeSum(vector<int>& nums) {
        if (nums.size() < 3) return {};

        vector<vector<int>> result;
        sort(nums.begin(), nums.end());

        for (int i = 0; i < nums.size(); ++i) {
            if (nums[i] > 0) break;

            if (i != 0 && nums[i] == nums[i - 1]) continue;


            const int target = -nums[i];

            int left = i + 1;
            int right = nums.size() - 1;

            while (left < right) {
                const long long sum = static_cast<long long>(nums[left]) + nums[right];

                if (sum == target) {
                    result.push_back({-target, nums[left], nums[right]});
                    ++left;
                    --right;

                    while (left < right && nums[left] == nums[left - 1]) ++left;
                    while (left < right && nums[right] == nums[right + 1]) --right;
                }
                else if (sum > target) {
                    --right;
                }
                else {
                    ++left;
                }
            }
        }

        return result;
    }
};