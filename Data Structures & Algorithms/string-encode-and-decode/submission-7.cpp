#include <bits/stdc++.h>
using namespace std;

class Solution {
public:

    string encode(vector<string>& strs) {
        string result;

        for (const auto& str : strs) {
            result += to_string(str.length()) + "#" + str;
        }

        return result;
    }

    vector<string> decode(string s) {
        vector<string> result;
        auto i{0uz};

       while (i < s.length()) {
           size_t delimiter = s.find_first_of("#", i);
           int length = stoi(s.substr(i, delimiter - i));

           result.emplace_back(s.substr(delimiter + 1, length));

           i = delimiter + 1 + length;
       }
       return result;
    }
};
