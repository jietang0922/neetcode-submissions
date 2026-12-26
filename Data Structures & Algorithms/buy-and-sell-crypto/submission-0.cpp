class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int min = prices[0]; 
        int maxProfit = 0;

        for(int price : prices) {
            if(price < min) min = price;
            else if(price - min > maxProfit) maxProfit = price - min;
        }

        return maxProfit;
    }
};
