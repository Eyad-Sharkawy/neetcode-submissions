#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> hashMap;

        for (const auto& str : strs) {
            array<int, 26> count = {0};
            string hash;

            for (const auto& c : str) {
                ++count[c - 'a'];
            }

            for (const auto& num : count) {
                hash += to_string(num) + "#";
            }

            hashMap[hash].push_back(str);
        }

        vector<vector<string>> result;

        for (const auto& [hash, value] : hashMap) {
            result.push_back(value);
        }

        return result;
    }
};