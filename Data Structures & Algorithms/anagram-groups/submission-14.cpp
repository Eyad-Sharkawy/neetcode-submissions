class Solution {
public:
    std::vector<std::vector<std::string>> groupAnagrams(std::vector<std::string>& strs) {
        std::unordered_map<std::string, std::vector<std::string>> map;

        for (auto str : strs) {
            std::vector<int> vec(26, 0);

            for (auto c : str) {
                ++vec[c - 'a'];
            }

            std::string hash;

            for (auto i : vec) {
                hash += i;
                hash += "#";
            }

            map[hash].push_back(str);
        }

        std::vector<std::vector<std::string>> result;
        for (auto [hash, vec] : map) {
            result.push_back(vec);
        }

        return result;
    }
};
