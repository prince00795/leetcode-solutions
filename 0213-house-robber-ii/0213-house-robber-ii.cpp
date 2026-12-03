class Solution {
public:
    int solve(vector<int>& nums,int n,int i,int end,vector<int>&dp){
        if(i>end) return 0;
        if(dp[i]!=-1) return dp[i];
        return dp[i]=max(nums[i]+solve(nums,n,i+2,end,dp),solve(nums,n,i+1,end,dp));
    }
    int rob(vector<int>& nums) {
        int n=nums.size();
        if (n==1) return nums[0];
        vector<int>dp1(n+1,-1);
        vector<int>dp2(n+1,-1);
        
        if(n==2) return max(nums[0],nums[1]);
        int ans1=solve(nums,n,0,n-2,dp1);
        int ans2=solve(nums,n,1,n-1,dp2);

        return max(ans1,ans2) ;
    }
};