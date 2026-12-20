class Solution
{
public:
	vector<int> plusOne(vector<int> &digits)
	{
		int c = 1;
		vector<int> ans;
		int n = digits.size();
		for (int i = n - 1; i >= 0; i--)
		{
			int num = digits[i] + c;
			c = num / 10;
			num = num % 10;
			ans.push_back(num);
		}
        if(c > 0){
            ans.push_back(c);
        }
		reverse(ans.begin(), ans.end());
		return ans;
	}
};
