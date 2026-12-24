class Solution {
public:
    std::vector<std::vector<std::string>> groupAnagrams(std::vector<std::string>& strs) {
        std::unordered_map<std::string, std::vector<std::string>> hashMap;

        for (auto str : strs) {
            int arr[26] = {0};
            std::string hash;

            for (auto c : str) {
                ++arr[c - 'a'];
            }

            for (size_t i = 0; i < 26; ++i) {
                hash += std::to_string(arr[i]) + '#';
            }
            
            hashMap[hash].push_back(str);
        }

        std::vector<std::vector<std::string>> solution;
        
        for (auto [key, value] : hashMap) {
            solution.push_back(value);
        }

        return solution;
    }
};