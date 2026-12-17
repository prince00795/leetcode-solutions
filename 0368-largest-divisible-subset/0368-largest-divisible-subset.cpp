
class Solution {
public:
    vector<vector<vector<int>>> dp;
    vector<vector<bool>> vis;

    vector<int> solve(vector<int>& nums, int i, int prev) {
        if(i == nums.size()) return {};

        if(vis[i][prev + 1]) return dp[i][prev + 1];

        vis[i][prev + 1] = true;

        vector<int> take, nottake;

        if(prev == -1 || nums[i] % nums[prev] == 0) {
            take = solve(nums, i + 1, i);
            take.push_back(nums[i]);
        }

        nottake = solve(nums, i + 1, prev);

        if(take.size() > nottake.size())
            return dp[i][prev + 1] = take;

        return dp[i][prev + 1] = nottake;
    }

    vector<int> largestDivisibleSubset(vector<int>& nums) {
        int n = nums.size();

        sort(nums.begin(), nums.end());

        dp.assign(n, vector<vector<int>>(n + 1));
        vis.assign(n, vector<bool>(n + 1, false));

        return solve(nums, 0, -1);
    }
};
