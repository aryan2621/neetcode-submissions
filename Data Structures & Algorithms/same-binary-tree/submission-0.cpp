class Solution
{
public:
	bool dfs(TreeNode *p, TreeNode *q)
	{
        if (p == nullptr && q == nullptr)
            return true;
		if (p == nullptr and q != nullptr)
			return false;
		if (p != nullptr and q == nullptr)
			return false;
		return p != nullptr and q != nullptr and p->val == q->val and dfs(p->left, q->left) and dfs(p->right, q->right);
	}
	bool isSameTree(TreeNode *p, TreeNode *q)
	{
		return dfs(p, q);
	}
};