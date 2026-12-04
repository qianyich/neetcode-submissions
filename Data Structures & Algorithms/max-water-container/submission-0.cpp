class Solution {
public:
    int maxArea(vector<int>& heights) {
        int res = INT_MIN;

        int l = 0, r = heights.size() - 1;

        while (l < r) {
            int h = min(heights[r], heights[l]);
            int w = r - l;
            int area = h * w;
            res = max(res, area);
            if (heights[r] > heights[l]) {
                l++;
            } else {
                r--;
            }
        }
        return res;
    }
};
