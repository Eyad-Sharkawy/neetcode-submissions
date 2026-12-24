class Solution {
public:
    bool isPalindrome(string s) {
        auto l = s.begin();
        auto r = s.end() - 1;

        while (l < r) {
            if (!isalnum(*l)) {
                ++l;
                continue;
            }

            if (!isalnum(*r)) {
                --r;
                continue;
            }

            if (toupper(*l) != toupper(*r)) return false;

            ++l;
            --r;
        }

        return true;
    }
};