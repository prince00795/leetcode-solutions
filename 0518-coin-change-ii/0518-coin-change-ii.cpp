class Solution {
public:
    vector<vector<int>>dp;

    int solve(int amount, vector<int>& coins,int i,int n){
        if(amount==0) return 1;
        if(i==n) return 0;
        if(dp[i][amount]!=-1) return dp[i][amount];
        int ans1=solve(amount,coins,i+1,n);
        int ans2=0;
        if(amount>=coins[i]){
            ans2=solve(amount-coins[i],coins,i,n);
        }
        return dp[i][amount]= ans1+ans2;
    }
    int change(int amount, vector<int>& coins) {
        int n=coins.size();
        dp.resize(n,vector<int>(amount+1,-1));
        int ans=solve(amount,coins,0,n);
        return ans;
    }
};