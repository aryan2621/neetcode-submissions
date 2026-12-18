class Solution
{
public:
	int dfs(int i, int j, int m, int n, vector<vector<int>> &grid, vector<vector<bool>> &vis)
	{
		if (i < 0 or i >= m or j < 0 or j >= n)
			return 0;
		if (grid[i][j] == 0 or vis[i][j])
			return 0;
		vis[i][j] = true;
		int l = dfs(i + 1, j, m, n, grid, vis);
		int r = dfs(i - 1, j, m, n, grid, vis);
		int t = dfs(i, j + 1, m, n, grid, vis);
		int d = dfs(i, j - 1, m, n, grid, vis);
		return 1 + l + r + t + d;
	}
	int maxAreaOfIsland(vector<vector<int>> &grid)
	{
		{
			int r = grid.size(), c = grid[0].size();
			int ans = 0;

			vector<vector<bool>> vis(r, vector<bool>(c, false));
			for (int i = 0; i < r; i++)
			{
				for (int j = 0; j < c; j++)
				{
					if (grid[i][j] == 1 and !vis[i][j])
					{
						int res = dfs(i, j, r, c, grid, vis);
						ans = max(ans, res);
					}
				}
			}
			return ans;
		}
	}
};