class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> frq;

        for(int num : nums) {
            frq[num]++;
        }

        vector<int> distinctNums;

        for(auto& [key, value] : frq) {
            distinctNums.push_back(key);
        }

        sort(distinctNums.begin(), distinctNums.end(), [&frq](int a, int b) {
            return frq[a] > frq[b];
        });

        vector<int> ans;

        for(int i = 0; i < k; i++) {
            ans.push_back(distinctNums[i]);
        }
        
        return ans;
    }
};
