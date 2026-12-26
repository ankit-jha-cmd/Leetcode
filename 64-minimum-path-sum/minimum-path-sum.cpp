class Solution {
public:
int minSum(vector<vector<int>>& nums, int row, int col, int n, int m, vector<vector<int>>&dp){
    if(dp[row][col]!=-1) return dp[row][col];
    if(row>=n || col>=m) return dp[row][col]= INT_MAX;
    if(row==n-1 && col==m-1){
        return dp[row][col]=nums[row][col];
    }
    int rightPath=minSum(nums, row, col+1, n, m, dp);
    int bottomPath = minSum(nums, row+1, col, n, m, dp);
    return dp[row][col]=nums[row][col]+min(rightPath, bottomPath);
}
    int minPathSum(vector<vector<int>>& grid) {
        int n=grid.size();
        int m= grid[0].size();
        vector<vector<int>>dp(n+1, vector<int>(m+1, -1));
        return minSum(grid, 0, 0, n, m, dp);
    }
};