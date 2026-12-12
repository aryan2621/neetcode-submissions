
#include <iostream>
#include <vector>
#include <unordered_map>
#include <queue>

using namespace std;

class Solution
{
public:
	vector<int> topKFrequent(vector<int> &nums, int k)
	{
		unordered_map<int, int> mp;

		for (int num : nums)
			mp[num]+=1;
		priority_queue<pair<int, int>> pq;

		for (auto it : mp)
			pq.push({it.second, it.first});

		vector<int> ans;
		while (k-- > 0)
		{
			ans.push_back(pq.top().second);
			pq.pop();
		}
		
		return ans;
	}
};
