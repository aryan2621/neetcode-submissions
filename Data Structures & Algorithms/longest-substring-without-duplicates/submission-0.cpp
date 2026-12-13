#include <iostream>
#include <vector>
#include <unordered_map>

using namespace std;

class Solution
{
public:
	int lengthOfLongestSubstring(string s)
	{
		unordered_map<char, int> mp;
		int n = s.size(), ans = 0;
		int i = 0, j = 0;
		while (j < n)
		{
			mp[s[j]] += 1;
			while (mp[s[j]] > 1)
			{
				mp[s[i]] -= 1;
				i += 1;
			}
			ans = max(ans, j - i + 1);
			j += 1;
		}
		return ans;
	}
};

