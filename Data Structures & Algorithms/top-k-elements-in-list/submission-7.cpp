class Solution {
public:
    std::vector<int> topKFrequent(std::vector<int>& nums, int k) {
        std::unordered_map<int, int> count;

        for (auto num : nums) {
            ++count[num];
        }

        std::vector<std::vector<int>> freq(nums.size() + 1);

        for (auto [key, value] : count) {
            freq[value].push_back(key);
        }

        std::vector<int> result;
        for (size_t i = freq.size() - 1; i >= 0; --i) {
            for (auto num : freq[i]) {
                result.push_back(num);
                if (result.size() == k) return result;
            }
        }

        return result;
    }
};