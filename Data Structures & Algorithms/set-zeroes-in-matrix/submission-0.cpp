class Solution
{
public:
	void setZeroes(vector<vector<int>> &matrix)
	{
		unordered_set<int> r_st, c_st;
		int r = matrix.size(), c = matrix[0].size();
		for (int i = 0; i < r; i++)
		{
			for (int j = 0; j < c; j++)
			{
				if (matrix[i][j] == 0)
				{
					r_st.insert(i);
					c_st.insert(j);
				}
			}
		}
		for (int i = 0; i < r; i++)
		{
			for (int j = 0; j < c; j++)
			{
				if (r_st.count(i) or c_st.count(j))
					matrix[i][j] = 0;
			}
		}
	}
};