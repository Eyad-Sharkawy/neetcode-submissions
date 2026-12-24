class Solution {
public:
    int longestConsecutive(const std::vector<int>& nums) {
        std::unordered_map<int, int> mp;
        int result = 0;

        for (int num : nums) {
            if (!mp[num]) {
                mp[num] = mp[num - 1] + mp[num + 1] + 1;
                mp[num - mp[num - 1]] = mp[num];
                mp[num + mp[num + 1]] = mp[num];
                result = std::max(mp[num],result);
            }
        }

        return result;
    }
};