#include <iostream>
#include <vector>
#include <stack>

using namespace std;

class Solution
{
public:
	int trap(vector<int> &height)
	{
		int n = height.size();
		vector<int> pref(n, 0), suff(n, 0);

		for (int i = 0; i < n; i++)
		{
			if (i == 0)
				pref[i] = 0;
			else
				pref[i] = max(pref[i - 1], height[i - 1]);
		}

		for (int i = n - 1; i >= 0; i--)
		{
			if (i == n - 1)
				suff[i] = 0;
			else
				suff[i] = max(suff[i + 1], height[i + 1]);
		}

		int ans = 0;
		for (int i = 0; i < n; i++)
		{
			int h = min(pref[i], suff[i]);
			int a = height[i];
			if (h - a >= 0)
			{
				ans += h - a;
			}
		}
		return ans;
	}
};
