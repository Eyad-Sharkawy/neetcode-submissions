class Solution {
public:
    static int maxArea(vector<int>& heights) {
        long long biggestArea = 0;
        int left = 0;
        int right = heights.size() - 1;

        while (left < right) {
            const long long area = (right - left) * min(heights[left], heights[right]);
            biggestArea = max(biggestArea, area);

            if (heights[left] >= heights[right]) --right;
            if (heights[right] > heights[left]) ++left;
        }

        return biggestArea;
    }
};
