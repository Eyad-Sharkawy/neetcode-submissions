class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> strMap;
        for (const auto& s : strs) {
            array<int, 26> count = {0};
            for (const auto& c : s) {
                ++count[c - 'a'];
            }
            string key;
            for (const int& i : count) {
                key += to_string(i) + '#';
            }
            strMap[key].emplace_back(s);
        }
        vector<vector<string>> result;
        for (const auto& [key, value] : strMap) {
            result.emplace_back(value);
        }
        return result;
    }
};