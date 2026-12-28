class Solution {
public:
    int minPathSum(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        vector<int> dp(n, 0);

        for(int i=0; i<m; i++)
        {
            vector<int> temp(n, 0);
            for(int j =0; j<n; j++)
            {
                if(i==0 && j == 0) temp[j] = grid[i][j];
                else if(i == 0) temp[j] = grid[i][j] + temp[j - 1];
                else if(j == 0 )
                {
                    temp[j] = grid[i][j] + dp[j];
                }
                else
                {
                    temp[j] = grid[i][j] + min(dp[j], temp[j-1]);
                }
            }
            dp = temp;
        }

        return dp[n-1];
    }
};