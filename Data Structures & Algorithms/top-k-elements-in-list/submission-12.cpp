#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> hashMap;

        for (const auto num : nums) {
            ++hashMap[num];
        }

        vector<vector<int>> freq(nums.size() + 1);

        for (const auto& [hash, value] : hashMap) {
            freq[value].push_back(hash);
        }

        vector<int> result;

        for (size_t i = nums.size(); i >= 0; --i) {
            for (const auto& num : freq[i]) {
                result.push_back(num);
                if (result.size() == k) return result;
            }
        }

        return result;
    }
};
