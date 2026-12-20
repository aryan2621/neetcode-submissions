class Solution
{
public:
	vector<int> nums;
	void dfs(TreeNode *root, int k)
	{
		if (!root)
			return;
		dfs(root->left, k);
		nums.push_back(root->val);
		dfs(root->right, k);
	}
	int kthSmallest(TreeNode *root, int k)
	{
		dfs(root, k);
		return nums[k - 1];
	}
};