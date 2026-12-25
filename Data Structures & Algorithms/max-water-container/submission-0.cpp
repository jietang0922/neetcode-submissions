class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0, r = heights.size()-1;
        int maxArea = 0;

        while(l < r) {
            int currArea = min(heights[l], heights[r]) * (r-l);
            if(currArea > maxArea) maxArea = currArea;

            if(heights[l] > heights[r]) r--;
            else if(heights[l] < heights[r]) l++;
            else {
                r--; l++;
            }   
        }

        return maxArea;
    }
};
