class Solution {
public:
    bool hasDuplicate(std::vector<int>& nums) {
        std::unordered_set<int> s;
        for (auto i : nums) {
            if (!s.insert(i).second) return true;
        }
        return false;
    }
};