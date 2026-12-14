
class Solution
{
public:
	TreeNode *invertTree(TreeNode *root)
	{
		if (!root)
			return root;
		TreeNode *n = new TreeNode(root->val);
		queue<pair<TreeNode *, TreeNode *>> q;

		q.push({root, n});

		while (!q.empty())
		{
			int n = q.size();
			for (int i = 0; i < n; i++)
			{
				TreeNode *od = q.front().first;
				TreeNode *nw = q.front().second;
				q.pop();

				if (od->left != nullptr)
				{
					nw->right = new TreeNode(od->left->val);
					q.push({od->left, nw->right});
				}
				if (od->right != nullptr)
				{
					nw->left = new TreeNode(od->right->val);
					q.push({od->right, nw->left});
				}
			}
		}
		return n;
	}
};
