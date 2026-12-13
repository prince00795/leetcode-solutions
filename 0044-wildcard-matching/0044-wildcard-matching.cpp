class Solution {
public:
    vector<vector<int>> dp;

    bool solve(string &s, string &p,int i,int j){

        if(i==s.length() && j==p.length()) return true;

        if(j==p.length()) return false;

        if(dp[i][j]!=-1) return dp[i][j];

        if(p[j]=='*') {
            return dp[i][j] = solve(s,p,i,j+1) ||
                              (i<s.length() && solve(s,p,i+1,j));
        }

        if(i<s.length() && (s[i]==p[j] || p[j]=='?')) {
            return dp[i][j] = solve(s,p,i+1,j+1);
        }

        return dp[i][j] = false;
    }

    bool isMatch(string s, string p) {
        int m=s.length();
        int n=p.length();

        dp.assign(m+1,vector<int>(n+1,-1));

        return solve(s,p,0,0);
    }
};