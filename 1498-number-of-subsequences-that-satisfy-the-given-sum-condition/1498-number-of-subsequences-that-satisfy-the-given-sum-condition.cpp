class Solution {
public:
    int mod=1e9+7;
    int numSubseq(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        int n=nums.size();
        vector<int>dp(n,1);
        for(int i=1;i<n;i++){
            dp[i]=(2*dp[i-1]) % mod;
        }
        int i=0;
        int j=n-1;
        int ans=0;
        while(i<=j){
           if(nums[i]+nums[j]<=target){
             ans=(ans+dp[j-i])%mod;
             i++;
           }
           else j--;
        }

        return ans;
    }
};