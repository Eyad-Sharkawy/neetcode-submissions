class Solution {
public:
    bool isAnagram(std::string s, std::string t) {
        if (s.length() != t.length()) return false;

        std::vector<int> vec1(26), vec2(26);

        const int size = s.size();
        for (size_t i = 0; i < size; ++i) {
            ++vec1[s[i] - 'a'];
            ++vec2[t[i] - 'a'];
        }
        return vec1 == vec2;
    }
};