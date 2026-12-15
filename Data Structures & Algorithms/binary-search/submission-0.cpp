class Solution
{
public:
	int search(vector<int> &nums, int target)
	{
		auto lb = std::lower_bound(nums.begin(), nums.end(), target);
		if (lb != nums.end() && *lb == target)
		{
			return lb - nums.begin();
		}
		return -1;
	}
};