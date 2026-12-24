class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, int> m;

        for(int num : nums) {
            if(!m.contains(num-1) && !m.contains(num+1)) m.insert({num, num});

            if(m.contains(num-1) && m.contains(num+1)) {
                int temp = m[num-1];
                m[m[num-1]] = m[num+1];
                m[m[num+1]] = temp;

                if(m[m[num-1]] != num-1) m.erase(num-1);
                if(m[m[num+1]] != num+1) m.erase(num+1);
            }
            else if(m.contains(num-1)) {
                if(m[num-1] < num) {
                    m.insert({num, m[num-1]});
                    m[m[num-1]] = num;
        
                    if(m[m[num-1]] != num-1) m.erase(num-1);
                }
            }
            else if(m.contains(num+1)) {
                if(m[num+1] > num) {
                    m.insert({num, m[num+1]});
                    m[m[num+1]] = num;
                    
                    if(m[m[num+1]] != num+1) m.erase(num+1);
                }
            }
        }

        int maxLen = -1;

        for(auto& [k, v] : m) {
            // cout << to_string(k) << "->" << to_string(v) << "\n";
            if(v - k > maxLen) maxLen = v - k; 
        }

        return maxLen + 1;
    }
};
