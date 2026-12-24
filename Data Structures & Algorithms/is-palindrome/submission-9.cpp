class Solution {
public:
    bool isPalindrome(string s) {
        int l = 0, r = s.length() - 1; 

        while (l < r) {
            while (l < r && !isalnum(s[l])) {
                ++l;
            }

            while (l < r && !isalnum(s[r])) {
                --r;
            }

            cout << (char) tolower(s[l]) << " " << (char)tolower(s[r]) << "\n";
            if (tolower(s[l]) != tolower(s[r])) return false;

            ++l; --r;
        }

        return true;
    }
};
