class Solution {
public:
    bool hasDuplicate(std::vector<int>& nums) {
        return std::unordered_set<int>(nums.begin(), nums.end()).size() != nums.size();
    }
};
