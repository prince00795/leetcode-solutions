class Solution {
public:
    vector<vector<int>>dp;
    int solve(string &s,int i,int j,int n){
         if(i > j) return 0;
        if(i==j) return 1;
        if(dp[i][j]!=-1) return dp[i][j];
        if(s[i]==s[j]) return dp[i][j]= 2+solve(s,i+1,j-1,n);
        else return dp[i][j]=  max(solve(s,i+1,j,n),solve(s,i,j-1,n));
    }
    int longestPalindromeSubseq(string s) {
        int n=s.length();
        if(n==1) return 1;
        dp.resize(n,vector<int>(n,-1));
        return solve(s,0,n-1,n);
    }
};