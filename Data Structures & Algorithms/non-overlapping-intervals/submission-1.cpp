class Solution
{
public:
	int eraseOverlapIntervals(vector<vector<int>> &intervals)
	{
		sort(intervals.begin(), intervals.end(), [](vector<int> &a, vector<int> &b)
			 { return a[1] < b[1]; });
		int ans = 0;
		int end = INT_MIN;
		for (vector<int> interval : intervals)
		{
			if (interval[0] >= end)
				end = interval[1];
			else
				ans += 1;
		}
		return ans;
	}
};
