class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> hashSet;

        for (auto value : nums) {
            if (!hashSet.insert(value).second) {
                return true;
            }
        }
        return false;
    }
};