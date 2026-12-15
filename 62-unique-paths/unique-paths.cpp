class Solution {
public:
int fn(int row, int col, int m, int n, vector<vector<int>>&dp){
    if(row>=m || col>=n) return 0;
    if(row==m-1 && col==n-1) return 1;
    if(dp[row][col]!=-1) return dp[row][col];
    int right= fn(row, col+1, m, n, dp);
    int down= fn(row+1, col, m, n, dp);
    return dp[row][col]=right+down;
}
    int uniquePaths(int m, int n) {
        vector<vector<int>>dp(m, vector<int>(n+1, -1));
        return fn(0, 0, m, n, dp);
    }
};