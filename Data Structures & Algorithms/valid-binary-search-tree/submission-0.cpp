class Solution
{
public:
	bool dfs(int mn, int mx, TreeNode *root)
	{
		if (root == nullptr)
			return true;
		if (root->val <= mn or root->val >= mx)
			return false;
		return dfs(mn, root->val, root->left) and dfs(root->val, mx, root->right);
	}
	bool isValidBST(TreeNode *root)
	{
		return dfs(INT_MIN, INT_MAX, root);
	}
};
