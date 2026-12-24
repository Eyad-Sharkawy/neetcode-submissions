class Solution {
public:
    bool isAnagram(std::string s, std::string t) {
        if (s.size() != t.size()) return false;;
        
        int arr[26] = {};

        for (size_t i = 0; i < s.size(); ++i) {
            ++arr[s[i] - 'a'];
            --arr[t[i] - 'a'];
        }
        
        for (size_t i = 0; i < 26; ++i) {
            if (arr[i] != 0) return false;
        }
        
        return true;
    }
};
