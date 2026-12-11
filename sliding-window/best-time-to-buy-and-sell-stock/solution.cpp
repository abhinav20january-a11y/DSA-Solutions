class Solution {
public:
    int maxProfit(vector<int>& prices) {
        vector<int>mini(prices.size());
        mini[0]=prices[0];
        for(int i=1;i<prices.size();i++){
            mini[i]=min(mini[i-1],prices[i]);

        }
        int maxp=0;
         for(int i=0;i<prices.size();i++){
            maxp=max(maxp,prices[i]-mini[i]);
            

        }
        return maxp;

    }
};
