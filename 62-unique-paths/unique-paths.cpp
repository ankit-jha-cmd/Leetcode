class Solution {
public:
int possibleWays(int row, int col, int m, int n, vector<vector<int>>&dp){
    if(dp[row][col]!=-1) return dp[row][col];
    if(row>=m || row<0) return dp[row][col]=0;
    if(col>=n || col<0) return dp[row][col]=0;
    if(row==m-1 &&  col==n-1) return dp[row][col]= 1;
    int rightPath= possibleWays(row, col+1, m, n, dp);
    int bottomPath = possibleWays(row+1, col, m, n, dp);
    return dp[row][col]=rightPath + bottomPath;
}
    int uniquePaths(int m, int n) {
        vector<vector<int>>dp(m+1, vector<int>(n+1, -1));
        return possibleWays(0,0,m,n, dp);
    }
};