using namespace std;

class Solution {
public:
    bool isAnagram(string s, string t) {
        multiset<char> a, b;

        for (auto i : s) {
            a.insert(i);
        }
        for (auto i : t) {
            b.insert(i);
        }
        return a == b;
    }
};