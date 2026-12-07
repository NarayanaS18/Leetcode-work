class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int maxi = 0, bestBuy = prices[0];

        for(int i=0; i<n; i++){
            if(bestBuy < prices[i]){
                maxi = max(maxi, prices[i]-bestBuy);
            }
            bestBuy = min(bestBuy, prices[i]);
        }
        return maxi;
    }
};