class Solution {
public:
    int trap(vector<int> &height) {
        int l = 1, r = height.size() - 2, result = 0;
        vector<int> maxLeft(height.size()), maxRight(height.size());

        maxLeft.front() = height.front();
        maxRight.back() = height.back();

        while (l < height.size()) {
            maxLeft[l] = max(maxLeft[l - 1], height[l]);
            maxRight[r] = max(maxRight[r + 1], height[r]);
            ++l;
            --r;
        }

        for (auto i{0uz}; i < height.size(); ++i) {
            result += min(maxLeft[i], maxRight[i]) - height[i];
        }
        
        return result;
    }
};
