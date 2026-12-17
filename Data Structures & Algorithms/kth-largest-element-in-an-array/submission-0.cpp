class Solution
{
public:
	int findKthLargest(vector<int> &nums, int k)
	{
		int n = nums.size();
		priority_queue<int> hp;
		for (int num : nums)
			hp.push(num);
		while (--k > 0)
			hp.pop();
		int num = hp.top();
		return num;
	}
};
