class Solution {
public:
    std::vector<int> topKFrequent(std::vector<int>& nums, int k) {
        std::unordered_map<int, int> hashMap;

        for (const auto& num : nums) {
            ++hashMap[num];
        }

        std::vector<std::vector<int>> freq(nums.size() + 1);

        for (const auto& [hash, value] : hashMap) {
            freq[value].push_back(hash);
        }

        std::vector<int> result;

        for (int i = nums.size(); i >= 0; --i) {
            for (const auto& num : freq[i]) {
                result.push_back(num);
                if (result.size() == k) return result;
            }
        }

        return result;
    }
};
