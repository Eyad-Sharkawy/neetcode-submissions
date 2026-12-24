class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>> anagramMap;
        for (const string& s : strs) {
            array<int, 26> freq = {0};
            for (const char& c : s) {
                ++freq[c - 'a'];
            }
            string key = "";
            for (const int& i : freq) {
                key += to_string(i) + '#';
            }
            anagramMap[key].emplace_back(s);
        }
        vector<vector<string>> result;
        for (auto [key, value] : anagramMap) {
            result.emplace_back(value);
        }
        return result;
    }
};