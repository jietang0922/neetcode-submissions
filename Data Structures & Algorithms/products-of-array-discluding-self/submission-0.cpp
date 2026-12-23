class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> helper = nums;

        for(int i = 1; i < nums.size(); i++) {
            helper[i] *= helper[i-1];
        }

        for(int i = nums.size() - 2; i >= 0; i--) {
            nums[i] *= nums[i+1];
        }

        vector<int> ans(nums.size());

        ans[0] = nums[1];
        ans[nums.size() - 1] = helper[nums.size() - 2];

        for(int i = 1; i <= nums.size() - 2; i++) {
            ans[i] = helper[i-1] * nums[i+1];
        }

        return ans;
    }
};
