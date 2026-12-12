class Solution {
public:
    vector<vector<int>> dp;

    // Recursive LCS with memoization
    int solve(string &s1, string &s2, int i, int j) {

        int n = s1.size();
        int m = s2.size();

        if(i == n || j == m) return 0;

        if(dp[i][j] != -1) return dp[i][j];

        if(s1[i] == s2[j]) {
            return dp[i][j] = 1 + solve(s1, s2, i+1, j+1);
        }

        return dp[i][j] = max(
            solve(s1, s2, i+1, j),
            solve(s1, s2, i, j+1)
        );
    }

    string shortestCommonSupersequence(string str1, string str2) {

        int n = str1.size();
        int m = str2.size();

        dp.assign(n, vector<int>(m, -1));

        solve(str1, str2, 0, 0);

        string ans = "";
        int i = 0, j = 0;

        // Reconstruct SCS
        while(i < n && j < m) {

            if(str1[i] == str2[j]) {
                ans += str1[i];
                i++;
                j++;
            }

            else if(solve(str1, str2, i+1, j) >=
                    solve(str1, str2, i, j+1)) {

                ans += str1[i];
                i++;
            }

            else {
                ans += str2[j];
                j++;
            }
        }

        // Add remaining characters
        while(i < n) {
            ans += str1[i++];
        }

        while(j < m) {
            ans += str2[j++];
        }

        return ans;
    }
};