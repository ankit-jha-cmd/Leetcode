class Solution {
public:
int minSum(vector<vector<int>>& nums, int n, int m, int row, int col, vector<vector<int>>& dp){
    if(dp[row][col]!=-1) return dp[row][col];
    if(row>=n || col>=m) return dp[row][col]=INT_MAX;
    if(row==n-1 && col==m-1) return dp[row][col]=nums[row][col];
    int right = minSum(nums, n, m, row, col+1, dp);
    int bottom = minSum(nums, n, m, row+1, col, dp);
    return dp[row][col]=nums[row][col]+min(right, bottom);
}
    int minPathSum(vector<vector<int>>& grid) {
        int n=grid.size();
        int m=grid[0].size();
        vector<vector<int>>dp(n+1, vector<int>(m+1, -1));
        return minSum(grid, n, m, 0,0, dp);
    }
};