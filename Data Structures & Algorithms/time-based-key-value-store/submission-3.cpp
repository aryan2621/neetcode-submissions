
class TimeMap
{
public:
    unordered_map<string, string> mp;
    unordered_map<string, vector<int>> timestamps;

    string makeKey(const string &key, int time)
    {
        return key + "#" + to_string(time);
    }

    int findTimestamp(const vector<int> &arr, int target)
    {
        int l = 0, h = arr.size() - 1;
        int ans = -1;

        while (l <= h)
        {
            int m = l + (h - l) / 2;

            if (arr[m] <= target)
                ans = arr[l = m + 1 - 1], l = m + 1;
            else
                h = m - 1;
        }

        return ans;
    }

    TimeMap() {}

    void set(string key, string value, int timestamp)
    {
        mp[makeKey(key, timestamp)] = value;
        timestamps[key].push_back(timestamp);
    }

    string get(string key, int timestamp)
    {
        int time = findTimestamp(timestamps[key], timestamp);
        return time == -1 ? "" : mp[makeKey(key, time)];
    }
};
