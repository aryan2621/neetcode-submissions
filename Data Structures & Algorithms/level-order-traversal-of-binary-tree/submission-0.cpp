class Solution
{
public:
	vector<vector<int>> levelOrder(TreeNode *root)
	{
        if(root == nullptr) return {};
		vector<vector<int>> ans;
		queue<TreeNode *> q;
		q.push(root);

		while (q.size() > 0)
		{
			int n = q.size();
			vector<int> nums;
			for (int i = 0; i < n; i++)
			{
				TreeNode *t = q.front();
				q.pop();
				nums.push_back(t->val);

				if (t->left)
					q.push(t->left);
				if (t->right)
					q.push(t->right);
			}
            ans.push_back(nums);
		}
		return ans;
	}
};
