class Solution
{
public:
	void dfs(int i, int j, int r, int c, vector<vector<char>> &grid, vector<vector<bool>> &vis)
	{
		if (i < 0 or i >= r or j < 0 or j >= c or grid[i][j] == '0' or vis[i][j])
			return;
		vis[i][j] = true;
		dfs(i + 1, j, r, c, grid, vis);
		dfs(i - 1, j, r, c, grid, vis);
		dfs(i, j + 1, r, c, grid, vis);
		dfs(i, j - 1, r, c, grid, vis);
	}
	int numIslands(vector<vector<char>> &grid)
	{
		int r = grid.size(), c = grid[0].size();
		int ans = 0;

		vector<vector<bool>> vis(r, vector<bool>(c, false));
		for (int i = 0; i < r; i++)
		{
			for (int j = 0; j < c; j++)
			{
				if (grid[i][j] == '1' and !vis[i][j])
				{
					dfs(i, j, r, c, grid, vis);
					ans += 1;
				}
			}
		}
		return ans;
	}
};
