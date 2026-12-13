
#include <iostream>
#include <vector>
#include <queue>
#include <set>

using namespace std;

class Solution
{
public:
	vector<vector<int>> threeSum(vector<int> &nums)
	{
		vector<vector<int>> ans;
		set<vector<int>> st;

		sort(nums.begin(), nums.end());

		int n = nums.size();
		for (int i = 0; i < n; i++)
		{
			int j = i + 1, k = n - 1;
			while (j < k)
			{
				int num = nums[i] + nums[j] + nums[k];
				if (num == 0)
				{
					st.insert({nums[i], nums[j], nums[k]});
					j += 1;
					k -= 1;
				}
				else if (num < 0)
					j += 1;
				else
					k -= 1;
			}
		}
		for (auto &v : st)
			ans.push_back(v);
		return ans;
	}
};