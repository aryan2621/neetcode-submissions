
#include <iostream>
#include <vector>
#include <queue>
#include <unordered_set>
#include <algorithm>

using namespace std;

class Solution
{
public:
	int longestConsecutive(vector<int> &nums)
	{
		sort(nums.begin(), nums.end());
		int ans = 0, curr = 1;

		for (int i = nums.size() - 1; i >= 0; i--)
		{
			if (i - 1 >= 0 && nums[i] == nums[i - 1])
				continue;

			if (i - 1 >= 0 && nums[i] - nums[i - 1] == 1)
				curr+=1;
			else
				curr = 1;

			ans = max(ans, curr);
		}
		return ans;
	}
};
