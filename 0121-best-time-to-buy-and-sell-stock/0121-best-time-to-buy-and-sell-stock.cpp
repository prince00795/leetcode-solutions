class Solution {
public:
    vector<vector<int>>dp;
    int solve(vector<int>& prices,int i,int buy){
        if(i==prices.size()) return 0;
        if(dp[i][buy]!=-1) return dp[i][buy];
        int ans=0;
        if(buy==1){
            int take= -prices[i]+solve(prices,i+1,0);
            int nottake=solve(prices,i+1,1);
            ans=max(take,nottake);
        }
        else if(buy==0){
            int sell=prices[i]+solve(prices,i+1,2);
            int notsell=solve(prices,i+1,0);
            ans=max(sell,notsell);
        }
        else{
            ans=0;
        }
        return dp[i][buy]= ans;
    }
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        dp.assign(n,vector<int>(3,-1));
        return solve(prices,0,1);

    }
};