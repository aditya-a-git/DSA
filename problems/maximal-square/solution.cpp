class Solution {
    int solve(vector<vector<char>>& mat, int i, int j,
              vector<vector<int>>& dp) {
        if (i >= mat.size() || j >= mat[0].size() || mat[i][j] == '0') {
            return 0;
        }

        if (dp[i][j] != -1) {
            return dp[i][j];
        }

        int curr = 1 + min({solve(mat, i, j + 1, dp), solve(mat, i + 1, j, dp),
                            solve(mat, i + 1, j + 1, dp)});
        return dp[i][j] = curr;
    }

public:
    int maximalSquare(vector<vector<char>>& matrix) {
        int len = INT_MIN;
        int m = matrix.size(), n = matrix[0].size();
        vector<vector<int>> dp(m, vector<int>(n, -1));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                len = max(len, solve(matrix, i, j, dp));
            }
        }

        return len * len;
    }
};