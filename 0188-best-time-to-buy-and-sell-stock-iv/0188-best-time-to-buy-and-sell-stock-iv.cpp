class Solution {
public:
    vector<vector<vector<int>>>dp;
    int solve(vector<int>& prices,int i,int buy,int count,int k){
        if(i==prices.size()) return 0;
        if(count>k) return 0;
        if(dp[i][buy][count]!=-1) return dp[i][buy][count];
        int ans=0;
        if(buy==1){
            int take=-prices[i]+solve(prices,i+1,0,count,k);
            int nottake=solve(prices,i+1,1,count,k);
            ans=max(take,nottake);
        }
        if(buy==0){
            int sell=prices[i]+solve(prices,i+1,1,count+1,k);
            int notsell=solve(prices,i+1,0,count,k);
            ans=max(sell,notsell);
        }
        return dp[i][buy][count]= ans;
    }
    int maxProfit(int k, vector<int>& prices) {
        int n=prices.size();
        dp.assign(n,vector<vector<int>>(2,vector<int>(k+1,-1)));
        return solve(prices,0,1,1,k);
    }
};