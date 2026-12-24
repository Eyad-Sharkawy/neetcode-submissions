class Solution {
public:
    bool isAnagram(std::string s, std::string t) {
        if (s.length() != t.length()) return false;
        std::unordered_map<char, int> map;

        for (size_t i = 0; i < s.length(); ++i) {
            ++map[s[i]];
            --map[t[i]];
        }

        for (auto [key, value] : map) {
            if (value != 0) return false;
        }

        return true;
    }
};