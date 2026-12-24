class Solution {
public:
    static vector<vector<int>> threeSum(vector<int> nums) {
        if (nums.size() < 3) return {{}};

        vector<vector<int>> result;
        vector<int> sortedNums = nums;
        sort(sortedNums.begin(), sortedNums.end());

        for (auto itr = sortedNums.begin(); itr < sortedNums.end(); ++itr) {
            if (*itr > 0) break;

            if (itr != sortedNums.begin() && *itr == *prev(itr)) continue;


            int target = -*itr;

            auto left = next(itr);
            auto right = prev(sortedNums.end());

            while (left < right) {
                const long long sum = *left + *right;

                if (sum == target) {
                    result.push_back({-target, *left, *right});
                    ++left;
                    --right;

                    while (left < right && *left == *prev(left)) ++left;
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