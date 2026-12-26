class Solution {
public:
    int maxArea(vector<int> &heights) {
        int result = 0, l = 0, r = heights.size() - 1;

        while (l < r) {
            int height = min(heights[l], heights[r]);
            int width = r - l;
            result = max(height * width, result);

            if (((heights[l + 1] - heights[l]) > (heights[r - 1] - heights[r])) && heights[l] != heights[l + 1]) {
                ++l;
            } else if (((heights[l + 1] - heights[l]) > (heights[r - 1] - heights[r])) && heights[r] != heights[
                           r - 1]) {
                --r;
            } else if (heights[l] > heights[r]) {
                --r;
            } else {
                ++l;
            }
        }

        return result;
    }
};
