
class Solution {
public:
    int findNumberOfLIS(vector<int>& nums) {
        int n = nums.size();

        vector<int> dp1(n, 1);
        vector<int> count(n, 1);

        int ans = 1;

        for(int i = 0; i < n; i++) {

            for(int prev = 0; prev < i; prev++) {

                if(nums[i] > nums[prev]) {

                    if(dp1[prev] + 1 > dp1[i]) {
                        dp1[i] = dp1[prev] + 1;
                        count[i] = count[prev];
                    }

                    else if(dp1[prev] + 1 == dp1[i]) {
                        count[i] += count[prev];
                    }
                }
            }

            ans = max(ans, dp1[i]);
        }

        int cnt = 0;

        for(int i = 0; i < n; i++) {
            if(dp1[i] == ans) {
                cnt += count[i];
            }
        }

        return cnt;
    }
};
