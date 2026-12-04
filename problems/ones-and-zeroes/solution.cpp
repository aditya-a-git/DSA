class Solution {
    int largeSubset(vector<pair<int, int>>& nums, int i, int m, int n,
                    vector<vector<vector<int>>>& dp) {
        if (i >= nums.size() || m < 0 || n < 0) {
            return 0;
        }

        if (dp[i][m][n] != -1) {
            return dp[i][m][n];
        }

        int skip = largeSubset(nums, i + 1, m, n, dp);
        int take = 0;

        if (m >= nums[i].first && n >= nums[i].second) {
            take = 1 + largeSubset(nums, i + 1, m - nums[i].first, n - nums[i].second, dp);
        }

        return dp[i][m][n] = max(skip, take);
    }

public:
    int findMaxForm(vector<string>& strs, int m, int n) {
        vector<pair<int, int>> nums;

        for (string s : strs) {
            int zeros = 0;

            for (char c : s) {
                if (c == '0') {
                    zeros++;
                }
            }

            nums.push_back({zeros, s.size() - zeros});
        }

        vector<vector<vector<int>>> dp(nums.size(), vector<vector<int>>(m + 1, vector<int>(n + 1, -1)));
        return largeSubset(nums, 0, m, n, dp);
    }
};