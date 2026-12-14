#include <iostream>
#include <vector>
#include <stack>

using namespace std;

class Solution
{
public:
	bool dfs(int curr, int i, int j, int r, int c, vector<vector<char>> &board, string word)
	{
		if (curr == word.length())
			return true;

		if (i < 0 or i >= r or j < 0 or j >= c)
			return false;

		if (board[i][j] != word[curr])
			return false;

		char temp = board[i][j];
		board[i][j] = '#';

		bool found = dfs(curr + 1, i + 1, j, r, c, board, word) or
					 dfs(curr + 1, i - 1, j, r, c, board, word) or
					 dfs(curr + 1, i, j + 1, r, c, board, word) or
					 dfs(curr + 1, i, j - 1, r, c, board, word);

		board[i][j] = temp;

		return found;
	}
	bool exist(vector<vector<char>> &board, string word)
	{
		int r = board.size(), c = board[0].size();
		bool ans = false;
		for (int i = 0; i < r; i++)
		{
			for (int j = 0; j < c; j++)
			{
				if (word[0] == board[i][j])
					ans = ans or dfs(0, i, j, r, c, board, word);
			}
		}
		return ans;
	}
};