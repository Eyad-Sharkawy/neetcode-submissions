#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> count;
        vector<vector<int>> bucket(nums.size() + 1);

        for (const auto i : nums) {
            ++count[i];
        }

        for (const auto& [value, freq] : count) {
            bucket[freq].push_back(value);
        }

        vector<int> result;

        for (int i = bucket.size() - 1; i > 0; --i) {
            for (const auto j : bucket[i]) {
                result.push_back(j);
                if (result.size() == k) 
                    return result;
            }
        }
        
        return result;
    }
};
