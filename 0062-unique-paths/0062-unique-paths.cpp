class Solution {
public:
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m, vector<int>(n,-1));

        return uniquePathsDP(m-1, n-1, dp);
    }

    int uniquePathsDP(int i, int j, vector<vector<int>> &dp)
    {
        if(i < 0 || j < 0)
        {
            return 0;
        }

        if(dp[i][j] != -1)
        {
            return dp[i][j];
        }
        if(i ==0 && j == 0)
        {
            dp[i][j] = 1;
            return dp[i][j];
        }

        int up = uniquePathsDP(i-1, j, dp);
        int left = uniquePathsDP(i, j-1, dp);

        dp[i][j] = up + left;

        return dp[i][j];
    }
};