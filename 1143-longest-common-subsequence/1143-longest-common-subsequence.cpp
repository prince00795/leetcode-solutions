class Solution {
public:
    vector<vector<int>>dp;
    int solve(string &text1, string &text2,int m,int n){
        if(m<0 || n<0) return 0;
    int ans1=0;
    int ans2=0;
    if(dp[m][n]!=-1) return dp[m][n];
     if(text1[m]==text2[n])  ans1= 1+ solve(text1, text2,m-1,n-1);
     else if(text1[m]!=text2[n])  ans2= max(solve(text1, text2,m-1,n),solve(text1, text2,m,n-1));
     return dp[m][n]=ans1+ans2;
    }
    int longestCommonSubsequence(string text1, string text2) {
        int m=text1.size();
        int n=text2.size();
        dp.resize(m,vector<int>(n,-1));
        return solve(text1,text2,m-1,n-1);
        
    }
};