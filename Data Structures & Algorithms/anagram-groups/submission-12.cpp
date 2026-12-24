#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<string, vector<string>> hashMap;

        for (const string& str : strs) {
            vector<int> vec(26);

            for (const char c : str) {
                ++vec[c - 'a'];
            }

            string hash;

            for (const auto i : vec) {
                hash += to_string(i) + "#";
            }


            hashMap[hash].push_back(str);
        }

        vector<vector<string>> result;

        for (const auto& [key, value] : hashMap) {
            result.push_back(value);
        }

        return result;
    }
};
