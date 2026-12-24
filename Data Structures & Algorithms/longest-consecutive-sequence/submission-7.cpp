#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> hashSet(nums.begin(), nums.end());
        int result = 0;

        for (const auto num : hashSet) {
            if (hashSet.find(num - 1) == hashSet.end()) {
                int length = 1;

                while (hashSet.find(num + length) != hashSet.end()) {
                    ++length;
                }

                result = max(result, length);
            }
        }
        
        return result;
    }
};