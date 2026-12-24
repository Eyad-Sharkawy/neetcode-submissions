#include <bits/stdc++.h>
using namespace std;

struct ArrayHasher {
    size_t operator()(const array<int, 26>& arr) const {
        size_t seed = 0;
        for (int i : arr) {
            seed ^= hash<int>{}(i) + 0x9e3779b9 + (seed << 6) + (seed >> 2);
        }
        return seed;
    }
};

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<array<int, 26>, vector<string>, ArrayHasher> hashMap;

        for (const auto& str : strs) {
            array<int, 26> hash = {0};

            for (const auto& c : str) {
                ++hash[c - 'a'];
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