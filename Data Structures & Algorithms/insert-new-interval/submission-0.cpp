class Solution
{
public:
	vector<vector<int>> insert(vector<vector<int>> &intervals, vector<int> &newInterval)
	{
		intervals.push_back(newInterval);
		int n = intervals.size();

		sort(intervals.begin(), intervals.end(), [](vector<int> &a, vector<int> &b)
			 { return a[0] < b[0]; });

		vector<int> last = intervals[0];
		vector<vector<int>> ans;
		for (int i = 1; i < n; i++)
		{
			if (last[1] >= intervals[i][0])
				last[1] = max(last[1], intervals[i][1]);
			else
			{
				ans.push_back(last);
				last = intervals[i];
			}
		}
		ans.push_back(last);
		return ans;
	}
};
