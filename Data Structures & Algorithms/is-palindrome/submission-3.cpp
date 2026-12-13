
#include <iostream>
#include <vector>
#include <queue>
#include <unordered_set>
#include <algorithm>
#include <cctype>

using namespace std;

class Solution
{
public:
	bool isPalindrome(string s)
	{
		string t;
		for (auto &&i : s)
		{
			if (isalnum(i))
				t.push_back(tolower(i));
		}
		string temp = t;
		reverse(temp.begin(), temp.end());
		return temp == t;
	}
};
