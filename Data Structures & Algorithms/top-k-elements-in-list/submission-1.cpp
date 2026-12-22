class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> frq;

        for(int num : nums) frq[num]++;

        vector<vector<int>> arr(nums.size() + 1);

        for(auto& [key, value] : frq) arr[value].push_back(key);

        vector<int> ans;

        for(int i = nums.size(); i > 0; i--) {
            ans.insert(ans.end(), arr[i].begin(), arr[i].end());
            if(ans.size() == k) break;
        }
        
        return ans;
    }
};
