class Solution {
    int solve(vector<vector<int>>& items, int budget, vector<int>& free, int i, int minPrice,
               vector<vector<int>>& dp) {
        if (i == items.size()) {
            return budget / minPrice;
        }

        if(dp[i][budget] != -1){
            return dp[i][budget];
        }

        int skip = solve(items, budget, free, i + 1, minPrice, dp);
        int take = 0;

        if (budget >= items[i][1]) {
            take = 1 + free[i] + solve(items, budget - items[i][1], free, i + 1, minPrice, dp);
        }

        return dp[i][budget] = max(take, skip);
    }

public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();
        vector<int> free(n, 0);
        int minPrice = INT_MAX;

        for (int i = 0; i < n; i++) {
            minPrice = min(minPrice, items[i][1]);

            for (int j = 0; j < n; j++) {
                if (i != j && items[j][0] % items[i][0] == 0) {
                    free[i]++;
                }
            }
        }

        vector<vector<int>> dp(n, vector<int>(budget + 1, -1));
        return solve(items, budget, free, 0, minPrice, dp);
    }
};