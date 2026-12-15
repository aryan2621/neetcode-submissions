class Solution
{
public:
	bool searchMatrix(vector<vector<int>> &matrix, int target)
	{
		int r = matrix.size(), c = matrix[0].size();
		int i = 0, j = c - 1;
		while (i < r and j >= 0)
		{
			int num = matrix[i][j];
			if (num == target)
				return true;
			else if (num < target)
				i += 1;
			else
				j -= 1;
		}
		return false;
	}
};