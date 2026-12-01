class Solution {
public:
    int maxArea(vector<int>& heights) {
        int maxArea = 0;
        int idx_l = 0;
        int idx_r = heights.size() - 1;

        int temp = 0;
        while (idx_l < idx_r) {
            temp = min(heights[idx_l], heights[idx_r]) * (idx_r-idx_l);
            maxArea = max(temp, maxArea);

            if (heights[idx_l] <= heights[idx_r]) {
                idx_l++;
            } else {
                idx_r--;
            }
        }

        return maxArea;
        
    }
};
