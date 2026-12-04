class Solution {
public:
    vector<vector<int>> dp;
    vector<vector<bool>> vis;

    int solve(vector<vector<int>>& triangle, int row, int i, int n) {
        if(row == n) return 0;

        if(vis[row][i]) return dp[row][i];

        vis[row][i] = true;

        return dp[row][i] = triangle[row][i] +
            min(solve(triangle, row+1, i, n),
                solve(triangle, row+1, i+1, n));
    }

    int minimumTotal(vector<vector<int>>& triangle) {
        int n = triangle.size();

        dp.assign(n, vector<int>(n, 0));
        vis.assign(n, vector<bool>(n, false));

        return solve(triangle, 0, 0, n);
    }
};