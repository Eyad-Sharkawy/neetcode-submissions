class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        for (auto left = numbers.begin(); left < numbers.end(); ++left) {
            for (auto right = prev(numbers.end()); right > left; --right) {
                if (*left + *right == target) return {static_cast<int>(distance(numbers.begin(), left)) + 1, static_cast<int>(distance(numbers.begin(), right)) + 1};
            }
        }
        return {};
    }
};