class Solution {
public:
    vector<vector<int>>dp;
    int solve(vector<int>& prices,int buy,int i){
        if(i>=prices.size()) return 0;
        if(dp[i][buy]!=-1) return dp[i][buy];
        int ans=0;
        if(buy==1){
            int take=-prices[i]+solve(prices,0,i+1);
            int nottake=solve(prices,1,i+1);
            ans=max(take,nottake);
        }
        else if(buy==0){
            int sell=prices[i]+solve(prices,1,i+2);
            int notsell=solve(prices,0,i+1);
            ans=max(sell,notsell);
        }
        return dp[i][buy]= ans;
    }
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        dp.assign(n,vector<int>(2,-1));
        return solve(prices,1,0);
    }
};