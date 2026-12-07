class Solution {
public:
    vector<vector<int>>dp;
    int solve(vector<int>& coins,int amount,int i,int n){
        if(amount==0) return 0;
        if(i==n) return 1e9;
        if(dp[i][amount]!=-1) return dp[i][amount];
       int ans1=  solve(coins,amount,i+1,n);
       int ans2=1e9;
       if(coins[i]<=amount){
           ans2=  1+solve(coins,amount-coins[i],i,n);
       }
       
    return dp[i][amount]= min(ans1,ans2);
        
    }
    int coinChange(vector<int>& coins, int amount) {
        int n=coins.size();
        dp.resize(n,vector<int>(amount+1,-1));
        int ans= solve(coins,amount,0,n);
        if(ans>=1e9) return -1;
        return ans;

        
    }
};