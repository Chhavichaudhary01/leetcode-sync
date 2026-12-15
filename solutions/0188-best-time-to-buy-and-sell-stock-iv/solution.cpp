
class Solution {
public:
    int maxProfit(int k, vector<int>& prices) {
        int n = prices.size();

        vector<vector<int>> dp(k + 1, vector<int>(2, 0));

        for(int i = n - 1; i >= 0; i--) {
            vector<vector<int>> curr(k + 1, vector<int>(2, 0));

            for(int j = 1; j <= k; j++) {
                curr[j][1] = max(-prices[i] + dp[j][0], dp[j][1]);

                curr[j][0] = max(prices[i] + dp[j - 1][1], dp[j][0]);
            }

            dp = curr;
        }

        return dp[k][1];
    }
};

