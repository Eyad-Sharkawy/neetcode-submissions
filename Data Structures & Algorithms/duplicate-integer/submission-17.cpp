class Solution {
public:
    bool hasDuplicate(std::vector<int>& nums) {
        std::set<int> set;
        for (int num : nums) {
            if (!set.insert(num).second) return true;
        }
        return false;
    }
};