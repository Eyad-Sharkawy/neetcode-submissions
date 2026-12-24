class Solution {
public:
    static vector<int> twoSum(const vector<int>& numbers, int target) {
        int left = 0;
        int right = numbers.size() - 1;

        while (left < right) {
            const long long sum = numbers[left] + numbers[right];

            if (sum == target) return {left + 1, right + 1};

            if (sum > target) {
                --right;
            }
            else {
                ++left;
            }
        }

        return {};
    }
};