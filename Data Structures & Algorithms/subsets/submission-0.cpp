class Solution
{
public:
	bool isBitSet(unsigned int num, int pos)
	{
		return (num & (1U << pos)) != 0;
	}
	vector<vector<int>> subsets(vector<int> &nums)
	{
		vector<vector<int>> ans;
		int n = nums.size();
		for (int i = 0; i < (1 << n); i++)
		{
			vector<int> dp;
			for (int j = 0; j < n; j++)
			{
				if (isBitSet(i, j))
					dp.push_back(nums[j]);
			}
            ans.push_back(dp);
		}
		return ans;
	}
};