class Solution {
public:
    static vector<vector<int>> threeSum(vector<int> nums) {
        if (nums.size() < 3) {
            cout << "returning" << endl;
            return {{}};
        }

        vector<vector<int>> result;
        vector<int> sortedNums = nums;
        sort(sortedNums.begin(), sortedNums.end());

        for (auto itr = sortedNums.begin(); itr < sortedNums.end(); ++itr) {
            if (*itr > 0) {
                cout << "Breaking" << endl;
                break;
            }

            if (itr != sortedNums.begin() && *itr == *prev(itr)) {
                cout << "continuing" << endl;
                continue;
            }

            int target = -*itr;
            cout << "target: " << -target << endl;

            auto left = next(itr);
            auto right = prev(sortedNums.end());

            while (left < right) {
                const long long sum = *left + *right;
                cout << "left: " << *left << " right: " << *right << " sum: " << sum << endl;

                if (sum == target) {
                    result.push_back({-target, *left, *right});
                    cout << "Pushing Back {" << -target << ", " << *left << ", " << *right << "}" << endl;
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
        cout << "{";
        for (auto vec : result) {
            cout << "{";
            for (auto num : vec) {
                cout << num << ", ";
            }
            cout << "\b\b}";
        }
        cout << "}" << endl;
        return result;
    }
};