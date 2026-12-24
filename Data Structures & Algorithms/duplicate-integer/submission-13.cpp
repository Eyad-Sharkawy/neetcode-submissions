class Solution {
public:
    bool hasDuplicate(const vector<int>& nums) {
        unordered_set<int> s;
        for (const int& i: nums) {
            if (!s.insert(i).second) {
                return true;
            }
        }
        return false;
    }
};