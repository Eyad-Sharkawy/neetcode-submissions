#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int binarySearchRecursive(vector<int>& nums, int target, int l, int r) {
        if (l > r) return -1;

        const int m = l + (r - l) / 2;

        if (nums[m] == target) return m;

        return (nums[m] < target) ?  binarySearchRecursive(nums, target, m + 1, r) : binarySearchRecursive(nums, target, l, m - 1);
    }

    int search(vector<int>& nums, int target) {
        if (nums.empty()) return -1;

        return binarySearchRecursive(nums, target, 0, nums.size() - 1);
    }
};
