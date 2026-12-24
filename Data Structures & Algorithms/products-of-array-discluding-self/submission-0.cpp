class Solution {
public:
    std::vector<int> productExceptSelf(std::vector<int>& nums) {
        std::vector<int> vec = nums;
        std::vector<int> result;

        for (auto& num : vec) {
            int temp = num;
            num = 1;

            result.push_back(std::accumulate(vec.begin(), vec.end(), 1, [](int a, int b) {
                return a * b;
            }));

            num = temp;
        }

        return result;
    }
};