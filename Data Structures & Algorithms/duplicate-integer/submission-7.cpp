class Solution {
public:
    bool hasDuplicate(const vector<int>& nums) {
        set<int> s;
        for (const int& i: nums) {
            s.insert(i);
        }
        return s.size() != nums.size();
    }
};