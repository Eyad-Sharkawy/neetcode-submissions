class Solution {
public:
    bool hasDuplicate(std::vector<int>& nums) {
        std::unordered_set<int> set;

        for (auto num : nums) {
            if (!set.insert(num).second) return true;
        }
        
        return false;
    }
};
