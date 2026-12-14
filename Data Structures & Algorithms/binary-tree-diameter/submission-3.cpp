class Solution
{
public:
	int mx = 0;
	int maxDepth(TreeNode *root)
	{
		if (!root)
			return 0;
		int l = maxDepth(root->left);
		int r = maxDepth(root->right);
		mx = max(l + r, mx);
		return 1 + max(l, r);
	}
	int diameterOfBinaryTree(TreeNode *root)
	{
		maxDepth(root);
		return mx;
	}
};