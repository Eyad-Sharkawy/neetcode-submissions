class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> map;

        for (auto num : nums) {
            map[num] = 1 + map[num];
        }

        vector<vector<int>> vec(nums.size() + 1);
        for (auto [key, value] : map) {
            vec[value].push_back(key);
        }

        vector<int> result;
        for (size_t i = nums.size(); i > 0; --i) {
            for (auto num : vec[i]) {
                if (result.size() == k) return result;
                result.push_back(num);
            }
        }

        return result;
    }
};
