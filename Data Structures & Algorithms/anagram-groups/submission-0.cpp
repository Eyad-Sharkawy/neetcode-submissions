class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<array<int, 26>, vector<string>> anagramMap;
        for (const string& s : strs) {
            array<int, 26> freq = {0};
            for (char c : s) {
                ++freq[c - 'a'];
            }
            anagramMap[freq].emplace_back(s);
        }
        vector<vector<string>> result;
        for (const auto& [key, value] : anagramMap) {
            result.emplace_back(value);
        }
        return result;
    }
};