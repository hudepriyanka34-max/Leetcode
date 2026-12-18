
class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();

        vector<long long> prefixNum(n + 1, 0);
        vector<long long> prefixCost(n + 1, 0);

        for(int i = 0; i < n; i++) {
            prefixNum[i + 1] = prefixNum[i] + nums[i];
            prefixCost[i + 1] = prefixCost[i] + cost[i];
        }

        long long totalCost = prefixCost[n];

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[0] = 0;

        for(int i = 1; i <= n; i++) {

            for(int j = 0; j < i; j++) {

                long long current = dp[j];

                current += prefixNum[i] *
                           (prefixCost[i] - prefixCost[j]);

                if(j > 0) {
                    current += k * (totalCost - prefixCost[j]);
                }

                dp[i] = min(dp[i], current);
            }
        }

        return dp[n] + k * totalCost;
    }
};
