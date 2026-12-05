class Solution {
public:
    vector<vector<int>>dp;
    bool subseqWithTarget(vector<int>& nums,int k,int sum,int i,int n){
        if(i==n) return false;
        if(sum==k) return true;
        if(sum>k) return false;
        if(dp[i][sum]!=-1) return dp[i][sum];
        bool ans1=subseqWithTarget(nums,k,sum+nums[i],i+1,n);
        bool ans2=subseqWithTarget(nums,k,sum,i+1,n);
        return dp[i][sum]= (ans1||ans2);

    }
    bool canPartition(vector<int>& nums) {
        int n=nums.size();
        int total=0;
        for(int i=0;i<n;i++) total+=nums[i];
        if(total%2!=0) return false;
        int k=total/2;
        dp.resize(n,vector<int>(total+1,-1));
        return subseqWithTarget(nums,k,0,0,n);

    }
};