class Solution {
    int len(vector<int>& nums, int i, int prevIdx, vector<vector<int>>& dp) {
        if (i >= nums.size()) {
            return 0;
        }

        if (dp[i][prevIdx + 1] != -1) {
            return dp[i][prevIdx + 1];
        }

        int skip = len(nums, i + 1, prevIdx, dp);
        int take = 0;

        if (prevIdx == -1 || nums[i] > nums[prevIdx]) {
            take = 1 + len(nums, i + 1, i, dp);
        }

        return dp[i][prevIdx + 1] = max(skip, take);
    }

public:
    int lengthOfLIS(vector<int>& nums) {
        vector<vector<int>> dp(nums.size() + 1, vector<int>(nums.size(), -1));
        return len(nums, 0, -1, dp);
    }
};