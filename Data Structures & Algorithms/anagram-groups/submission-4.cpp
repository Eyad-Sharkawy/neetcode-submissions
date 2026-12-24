class Solution {
public:
    std::vector<std::vector<std::string>> groupAnagrams(std::vector<std::string>& strs) {
        std::unordered_map<std::string, std::vector<std::string>> hashMap;
        for (auto s : strs) {
            std::string hashValue;
            std::vector<int> vec(26, 0);
            for (auto c : s) {
                ++vec[c - 'a'];
            }
            for (auto i : vec) {
                hashValue = hashValue + std::to_string(i) + '#';
            }
            hashMap[hashValue].push_back(s);
        }
        std::vector<std::vector<std::string>> result;
        for (auto [key, value] : hashMap) {
            result.push_back(value);
        }
        return result;
    }
};