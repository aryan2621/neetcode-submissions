class Solution
{
public:
	void dfs(int c, int o, string &s, vector<string> &ans, int n)
	{
		if (c == n and o == n)
		{
			ans.push_back(s);
			return;
		}
		if (o < n)
		{
			s.push_back('(');
			dfs(c, o + 1, s, ans, n);
			s.pop_back();
		}
		if (c < n and c < o)
		{
			s.push_back(')');
			dfs(c + 1, o, s, ans, n);
			s.pop_back();
		}
	}
	vector<string> generateParenthesis(int n)
	{
		vector<string> ans;
		string s;
		dfs(0, 0, s, ans, n);
		return ans;
	}
};