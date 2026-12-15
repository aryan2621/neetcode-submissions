class TimeMap
{
public:
	unordered_map<string, string> mp;
	unordered_map<string, vector<int>> mp1;

	int binarySearch(vector<int> timestamps, int last)
	{
		int n = timestamps.size();
		int l = 0, h = n - 1;
		int ans = -1;
		while (l <= h)
		{
			int m = l + (h - l) / 2;

			if (timestamps[m] <= last)
			{
				ans = m;
				l = m + 1;
			}
			else
				h = m - 1;
		}
		return ans;
	}

	TimeMap()
	{
	}

	void set(string key, string value, int timestamp)
	{
		string s = to_string(timestamp);
		string modifiedKey = key + s;
		mp[modifiedKey] = value;

		mp1[key].push_back(timestamp);
	}

	string get(string key, int timestamp)
	{

		vector<int> timestamps = mp1[key];
		// sort(timestamps.begin(), timestamps.end());

		int s = binarySearch(timestamps, timestamp);
		if (s == -1)
		{
			string st = to_string(timestamp);
			string modifiedKey = key + st;
			if (mp.count(modifiedKey))
			{
				return mp[modifiedKey];
			}
			return "";
		}

		string st = to_string(timestamps[s]);
		string modifiedKey = key + st;
		if (mp.count(modifiedKey))
		{
			return mp[modifiedKey];
		}
		return "";
	}
};
