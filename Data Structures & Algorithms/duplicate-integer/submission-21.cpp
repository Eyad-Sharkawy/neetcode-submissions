class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        unordered_set<int> hashSet;

        for (const auto& num : nums) {
            if (!hashSet.insert(num).second) {
                return true;
            }
        }
        return false;
    }
};
