class Solution {
public:
    vector<vector<int>>dp;
    int solve(vector<int>& nums,int i,int prev,int n){
        if(i==n) return 0;
        if(dp[i][prev+1]!=-1) return dp[i][prev+1];
        int ans=0;
        if(prev == -1 || nums[i]>nums[prev]) {
            int take= 1+ solve(nums,i+1,i,n);
            int nottake=solve(nums,i+1,prev,n);
            ans=max(take,nottake);
        }
        else return solve(nums,i+1,prev,n);
        return dp[i][prev+1]= ans;
    }
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        dp.assign(n,vector<int>(n,-1));
        return solve(nums,0,-1,n);
         
    }
};