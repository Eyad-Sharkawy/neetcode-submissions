class Solution {
public:
    static int trap(vector<int>& heights) {
        vector<int> maxL(heights.size());
        vector<int> maxR(heights.size());

        maxL[0] = heights[0];
        for (int i = 1; i < maxL.size(); ++i) {
            maxL[i] =  max(maxL[i - 1], heights[i]);
            cout << "Max Left: " << maxL[i] << endl;
        }

        maxR[maxR.size() - 1] = heights[heights.size() - 1];
        for (int i = maxR.size() - 2; i >= 0; --i) {
            maxR[i] = max(maxR[i + 1], heights[i]);
            cout << "Max Right: " << maxR[i] << endl;
        }

        int result = 0;

        for (int i = 0; i < heights.size(); ++i) {
            cout << "Heights: " << min(maxR[i], maxL[i]) - heights[i] << endl;
            result += min(maxR[i], maxL[i]) - heights[i];
        }

        return result;
    }
};