class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int bb = prices[0];
        int maxprofit = 0;
        for(int i =1; i<n; i++){
            if(prices[i] > bb){
                maxprofit = max(maxprofit, prices[i] - bb);
            }
            bb = min(bb, prices[i]);
        }
        return maxprofit;
    }
};
