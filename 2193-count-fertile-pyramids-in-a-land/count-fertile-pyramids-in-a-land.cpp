class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<int>>dp = grid;
        int ans = 0;

        for(int i = n-2;i >= 0;i--){
            for(int j = 1;j < m-1;j++){
                if(grid[i][j] && grid[i+1][j] && grid[i+1][j-1] && grid[i+1][j+1]){
                    dp[i][j] = 1 + min({dp[i+1][j],dp[i+1][j-1],dp[i+1][j+1]});
                }
                if(grid[i][j]){
                    ans += dp[i][j] - 1;
                }
            }
        }

        dp = grid;

        for(int i = 1;i < n;i++){
            for(int j = 1;j < m-1;j++){
                if(grid[i][j] && grid[i-1][j] && grid[i-1][j-1] && grid[i-1][j+1]){
                    dp[i][j] = 1 + min({dp[i-1][j],dp[i-1][j-1],dp[i-1][j+1]});
                }
                if(grid[i][j]){
                    ans += dp[i][j] - 1;
                }
            }
        }

        return ans;
    }
};