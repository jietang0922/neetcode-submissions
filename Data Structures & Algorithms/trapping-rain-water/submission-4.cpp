class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();

        vector<int> preMax(n);
        vector<int> postMax(n);

        int currMax = 0; 
        for(int i = 0; i < n; i++) {
            if(height[i] > currMax) currMax = height[i];

            preMax[i] = currMax;
        }
        currMax = 0;
        for(int i = n-1; i >= 0; i--) {
            if(height[i] > currMax) currMax = height[i];

            postMax[i] = currMax;
        }

        int total = 0;

        for(int i = 1; i < n-1; i++) {
            total += max(0, min(preMax[i], postMax[i]) - height[i]);
        }

        return total;
    }
};
