class Solution {
public:
    vector<vector<int>>dp;
    int solve(vector<int>& prices,int i,int buy,int fee){
        if(i==prices.size()) return 0;

        if(dp[i][buy]!=-1) return dp[i][buy];
        int ans=0;
        if(buy==1){
            int take= -prices[i]+solve(prices,i+1,0,fee);
            int nottake=solve(prices,i+1,1,fee);
            ans=max(take,nottake);
        }
        if(buy==0){
            int sell=-fee+prices[i]+solve(prices,i+1,1,fee);
            int notsell=solve(prices,i+1,0,fee);
            ans=max(sell,notsell);
        }
         return dp[i][buy]= ans;
    }
    int maxProfit(vector<int>& prices, int fee) {
         int n =prices.size();
        dp.assign(n,vector<int>(2,-1));
        return solve(prices,0,1,fee);
    }
};