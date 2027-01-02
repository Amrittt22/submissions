class Solution {
public:
    int dfs(vector<vector<int>>& grid, vector<vector<int>>& vis, int i, int j) {
        int n = grid.size();
        int m = grid[0].size();

        if (i < 0 || i >= n || j < 0 || j >= m ||
            vis[i][j] || grid[i][j] == 0)
            return 0;

        vis[i][j] = 1;

        int up = dfs(grid, vis, i - 1, j);
        int down = dfs(grid, vis, i + 1, j);
        int left = dfs(grid, vis, i, j - 1);
        int right = dfs(grid, vis, i, j + 1);

        return 1 + up + down + left + right;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        int maxCount = 0;

        vector<vector<int>> vis(n, vector<int>(m, 0));

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1 && !vis[i][j]) {
                    int count = dfs(grid, vis, i, j);
                    maxCount = max(maxCount, count);
                }
            }
        }

        return maxCount;
    }
};