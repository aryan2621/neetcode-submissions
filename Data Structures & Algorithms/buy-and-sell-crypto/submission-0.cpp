
class Solution
{
public:
	int maxProfit(vector<int> &prices)
	{
		int ans = 0, n = prices.size();
		for (int i = 0; i < n; i++)
		{
			int profit = 0;
			for (int j = i + 1; j < n; j++)
			{
				profit = max(profit, prices[j] - prices[i]);
			}
			ans = max(ans, profit);
		}
		return ans;
	}
};
