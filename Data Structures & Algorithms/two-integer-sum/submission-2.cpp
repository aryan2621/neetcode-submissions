
#include <iostream>
#include <vector>
#include <unordered_set>
#include <algorithm>

using namespace std;

class Solution
{
public:
	vector<int> twoSum(vector<int> &nums, int target)
	{
		int n = nums.size();
		unordered_map<int, int> mp;
		for (int i = 0; i < n; i++)
		{
			if (mp.count(target - nums[i]))
				return {min(i, mp[target - nums[i]]), max(i, mp[target - nums[i]])};
			mp[nums[i]] = i;
		}
		return {-1, -1};
	}
};
