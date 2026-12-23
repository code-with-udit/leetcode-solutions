class Solution {
public:
    int ways(vector<vector<int>>&dp, vector<vector<int>>& obstacleGrid, int i, int j){
        if(i >= obstacleGrid.size() || j >= obstacleGrid[0].size())return 0;
        if(dp[i][j] != -1)return dp[i][j];
        if(obstacleGrid[i][j] == 1)return dp[i][j] = 0;
        if(i >= obstacleGrid.size() - 1 && j >= obstacleGrid[0].size() - 1)
        return dp[i][j] = 1;
        dp[i][j] = ways(dp, obstacleGrid, i + 1, j) + 
                ways(dp, obstacleGrid, i, j + 1);
        return dp[i][j];
    }
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();
        vector<vector<int>>dp(m, vector<int>(n, -1));
        return ways(dp, obstacleGrid, 0, 0);
    }
};