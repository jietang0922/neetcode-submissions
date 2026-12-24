class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> ans;

        for(int i = 0; i < nums.size()-1; i++) {
            if(i > 0 && nums[i] == nums[i-1]) continue;

            int l = i+1, r = nums.size()-1;
            int target = -nums[i];

            while(l < r) {
                int sum = nums[l] + nums[r];

                if(sum == target) {
                    ans.push_back({nums[i], nums[l], nums[r]});
                    do {
                        l++; r--;
                    } while(l < nums.size() && r >= 0 && nums[l] == nums[l-1] && nums[r] == nums[r+1]);
                }
                else if(sum < target) l++;
                else r--;
            }
        }

        return ans;
    }
};
