class Solution {
public:
    int trap(vector<int> &height) {
        int l = 0, r = height.size() - 1, result = 0;

        int leftMax = height.front(), rightMax = height.back();
        while (l < r) {
            if (leftMax < rightMax) {
                ++l;
                leftMax = max(leftMax, height[l]);
                result += leftMax - height[l];
            }
            else {
                --r;
                rightMax = max(rightMax, height[r]);
                result += rightMax - height[r];
            }
        }

        return result;
    }
};
