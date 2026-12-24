class Solution {
public:
    vector<int> twoSum(vector<int>& nums, const int target) {
        unordered_map<int, int> numsMap;
        for (int i = 0; i < nums.size(); ++i) {
            if (int complement = target - nums.at(i); numsMap.find(complement) != numsMap.end()) return {numsMap[complement], i};
            numsMap[nums.at(i)] = i;
        }
    }
};