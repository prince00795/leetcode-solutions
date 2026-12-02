class Solution {
public:
    int solve(vector<int>& nums,int n,int i,vector<int>&dp){
       if(i==n-1) return nums[i];
        if(i==n-2) return max(nums[i],nums[i+1]);
        if(dp[i]!=-1) return dp[i];
        return dp[i]=max(nums[i]+solve(nums,n,i+2,dp),solve(nums,n,i+1,dp));

    }
    int rob(vector<int>& nums) {
        int ans=0;
        int n=nums.size();
        vector<int>dp(n+1,-1);

        if(n==2) return max(nums[0],nums[1]);
        ans=solve(nums,n,0,dp);
        return ans;
    }
};