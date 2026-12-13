
#include <iostream>
#include <vector>
#include <queue>
#include <unordered_set>

using namespace std;

class Solution
{
public:
	vector<int> twoSum(vector<int> &numbers, int target)
	{
		int i = 0, j = numbers.size() - 1;
		while (i < j)
		{
			int num = numbers[i] + numbers[j];
			if (num < target)
				i += 1;
			else if (num > target)
				j -= 1;
			else
				return {i + 1, j + 1};
		}
		return {-1, -1};
	}
};
