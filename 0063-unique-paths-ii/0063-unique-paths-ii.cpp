class Solution {
public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();
        vector<int> dp(n, 0);

        for(int i=0; i<m; i++)
        {
            vector<int> temp(n, 0);
            for(int j =0; j<n; j++)
            {
                if(obstacleGrid[i][j] == 1) temp[j] = 0;
                else if(i==0 && j == 0) temp[j] = 1;
                else if(j == 0 )
                {
                    temp[j] = dp[j];
                }
                else
                {
                    if(j> 0) temp[j] = dp[j] + temp[j-1];
                }
            }
            dp = temp;
        }

        return dp[n-1];
    }
};