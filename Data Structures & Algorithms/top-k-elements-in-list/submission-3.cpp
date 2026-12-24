class Solution {
public:
    std::vector<int> topKFrequent(std::vector<int>& nums, int k) {
        std::unordered_map<int, int> coutMap;

        for (auto num : nums) {
            ++coutMap[num];
        }

        std::vector<std::vector<int>> freq(nums.size() + 1);

        for (auto [num, count] : coutMap) {
            freq[count].push_back(num);
        }

        std::vector<int> result;
        for (int i = freq.size() -1; i > 0; --i) {
            for (auto n : freq[i]) {
                result.push_back(n);

                if (result.size() == k) return result;
            }
        }

        return result;
    }
};