class Solution {
public:
    int dp[10001];
    int coinChange(vector<int>& coins, int amount) {
        if (amount == 0) return 0;
        memset(dp, 0x3f, sizeof(dp));
        dp[0] = 0;
        for (int i = 0; i < coins.size(); ++i) {
            for (int j = 0; j <= amount; ++j) {
                if (coins[i] <= amount-j) {
                    dp[j+coins[i]] = min(dp[j+coins[i]], dp[j] + 1);
                }
            }
        }
        return dp[amount] == 0x3f3f3f3f ? -1 : dp[amount];
    }
};