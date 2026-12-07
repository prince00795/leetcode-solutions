class Solution {
public:
    vector<vector<int>>dp;
    int offset;
    int solve(vector<int>& nums, int target,int i,int n,int sum){
        if(sum==target && i==n) return 1;
        if(i==n) return 0;
        if(dp[i][sum+offset]!=-1) return dp[i][sum+offset];
        int ans1=solve(nums,target,i+1,n,sum-nums[i]);
        int ans2=solve(nums,target,i+1,n,sum+nums[i]);
        return dp[i][sum+offset]= ans1+ans2;

    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        offset=0;
        for(int x: nums) offset+=x;
        if(abs(target)>offset) return 0;
        dp.resize(n,vector<int>(2*offset+1,-1));
        return solve(nums,target,0,n,0);
    }
};