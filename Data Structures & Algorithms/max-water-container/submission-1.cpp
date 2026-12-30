class Solution {
public:
    int maxArea(vector<int>& heights) {
        int hi = heights.size() - 1;
        int lo = 0;

        int res = 0;

        while (lo < hi) {
            res = max(res, ((hi - lo) * min(heights[lo], heights[hi])));

            if (heights[lo] < heights[hi]) lo++;
            else hi--;
        }

        return res;
    }
};
