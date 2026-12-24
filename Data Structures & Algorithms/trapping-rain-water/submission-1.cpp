class Solution {
public:
    static int trap(vector<int>& heights) {
        int left = 0;
        int right = heights.size() -1;
        int maxL = heights[left];
        int maxR = heights[right];
        int result = 0;

        while (left < right) {
            if (maxL < maxR) {
                ++left;
                result += (maxL - heights[left] >= 0? maxL - heights[left] : 0);
                maxL = max(maxL, heights[left]);
            }
            else {
                --right;
                result += (maxR - heights[right] >= 0? maxR - heights[right] : 0);
                maxR = max(maxR, heights[right]);
            }
        }
        return result;
    }
};