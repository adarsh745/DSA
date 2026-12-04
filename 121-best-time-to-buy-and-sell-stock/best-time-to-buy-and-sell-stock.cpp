class Solution {
public:
    int maxProfit(vector<int>& prices) {

        int mini=prices[0];
        int ans =INT_MIN;
        int profit;

        if(prices.size()==1) return 0;

        for(int i=1;i<prices.size();i++)
        {
            mini=min(prices[i],mini);

            if(prices[i]>mini)
            {
                profit=prices[i]-mini;
            }

            ans =max(ans ,profit);
        }

        return ans ;
        
    }
};