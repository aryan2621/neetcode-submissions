class Solution
{
public:
	void rotate(vector<vector<int>> &matrix)
	{
		int r = matrix.size(), c = matrix[0].size();
		for (int i = 0; i < r; i++)
		{
			for (int j = i + 1; j < c; j++)
			{
				swap(matrix[i][j], matrix[j][i]);
			}
		}
		for (int k = 0; k < r; k++)
		{
			int i = 0, j = c - 1;
			while (i < j)
			{
				swap(matrix[k][i], matrix[k][j]);
				i += 1;
				j -= 1;
			}
		}
	}
};