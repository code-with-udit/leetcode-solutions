class Solution {
public:
    int lcs(vector<vector<int>>& dp, string& a, int i, int j){
        if(i > j)return 0;
        if(i == j)return 1;
        if(dp[i][j] != -1)return dp[i][j];
        if(a[i] == a[j])return dp[i][j] = 2 + lcs(dp, a, i + 1, j - 1);
        return 
        dp[i][j] = max(lcs(dp, a, i + 1, j), lcs(dp, a, i, j-1));
    }
    int longestPalindromeSubseq(string s) {
        int n = s.size();
        vector<vector<int>>dp(n, vector<int>(n, -1));
        // string a = s;
        // reverse(a.begin(), a.end());
        return lcs(dp, s, 0, n - 1);
    }
};