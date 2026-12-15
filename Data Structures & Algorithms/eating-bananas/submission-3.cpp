
class Solution
{
public:
	bool binarySearch(vector<int> &piles, int h, int mid)
    {
            long long time = 0;
            for (int pile : piles)
                time += (pile + mid - 1) / mid;
            return time <= h;
    }
	int minEatingSpeed(vector<int> &piles, int hrs)
	{
		sort(piles.begin(), piles.end());
		int n = piles.size();
		int l = 1, h = piles[n - 1];
		int ans = h;
		while (l <= h)
		{
			int mid = l + (h - l) / 2;
			if (binarySearch(piles, hrs, mid))
			{
				ans = mid;
				h = mid - 1;
			}
			else
				l = mid + 1;
		}
		return ans;
	}
};