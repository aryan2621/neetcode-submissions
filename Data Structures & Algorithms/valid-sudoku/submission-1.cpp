
#include <iostream>
#include <vector>
#include <queue>
#include <unordered_set>

using namespace std;

class Solution
{
public:
	bool isValidRows(vector<vector<char>> &board)
	{
		for (int i = 0; i < board.size(); i++)
		{
			unordered_set<int> st;
			for (int j = 0; j < board[0].size(); j++)
			{
				if (board[i][j] == '.')
					continue;
				if (st.count(board[i][j]))
					return false;
				st.insert(board[i][j]);
			}
		}
		return true;
	}

	bool isvalidBlock(vector<vector<char>> &board)
	{
		for (int i = 0; i + 3 < board.size(); i += 3)
		{

			for (int j = 0; j + 3 < board[0].size(); j += 3)
			{
				unordered_set<char> st;
				for (int k = i; k < i + 3; k++)
				{
					for (int l = j; l < j + 3; l++)
					{
						char ch = board[k][l];

						if (ch == '.')
							continue;

						if (st.count(ch))
							return false;

						st.insert(ch);
					}
				}
			}
		}
		return true;
	}

	bool isvalidColumns(vector<vector<char>> &board)
	{
		for (int i = 0; i < board.size(); i++)
		{
			unordered_set<int> st;
			for (int j = 0; j < board[0].size(); j++)
			{
				if (board[j][i] == '.')
					continue;
				if (st.count(board[j][i]))
					return false;
				st.insert(board[j][i]);
			}
		}
		return true;
	}

	bool isValidSudoku(vector<vector<char>> &board)
	{
		return isValidRows(board) && isvalidColumns(board) && isvalidBlock(board);
	}
};