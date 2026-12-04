class Solution {
public:
    vector<vector<int>>dp;
    int solve(vector<vector<int>>& matrix,int row,int col, int m,int n){
        if(row==m) return 0;
        if(col < 0 || col >= n) return INT_MAX;
        if(dp[row][col]!=200) return dp[row][col];
        return dp[row][col]= matrix[row][col]+min({solve(matrix,row+1,col,m,n),solve(matrix,row+1,col-1,m,n),solve(matrix,row+1,col+1,m,n)});
    }

    int minFallingPathSum(vector<vector<int>>& matrix) {

        int m=matrix.size();
        int n=matrix[0].size();
        dp.resize(m,vector<int>(n,200));
        int ans=INT_MAX;
        for(int i=0;i<n;i++){
             ans=min(ans,solve(matrix,0,i,m,n));
        }
        return ans;
        
    }
};