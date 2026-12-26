class Solution {
public:
    int maxArea(vector<int> &heights) {
        int result = 0, l = 0, r = heights.size() - 1;

        while (l < r) {
            int height = min(heights[l], heights[r]);
            int width = r - l;
            result = max(height * width, result);

            if (heights[l] > heights[r]) {
                --r;
            }
            else {
                ++l;
            }
        }

        return result;
    }
};
