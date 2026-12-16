class Solution {
public:
    int ways(vector<int>& dp, int n){
        if(n == 0)return 1;
        if(n < 0)return 0;
        if(dp[n] != -1)return dp[n];
        dp[n] = ways(dp, n - 2) + ways(dp, n - 1);
        return dp[n];
    }
    int climbStairs(int n) {
        vector<int>dp(n + 1, -1);
        return ways(dp, n);
    }
};