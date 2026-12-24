class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) return false;
        unordered_map<char, int> anagramMap;
        for (char c : s) {
            ++anagramMap[c];
        }
        for (char c : t) {
            if (anagramMap[c] == 0) return false;
            --anagramMap[c];
        }
        return true;
    }
};