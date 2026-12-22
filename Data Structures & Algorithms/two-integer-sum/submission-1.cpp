class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mapp;

        int i = 0;

        for(; i < nums.size(); i++) {
            if(mapp.contains(target - nums[i])) break;
            else mapp.insert({nums[i], i});
        }

        return {mapp[target - nums[i]], i};
    }
};
