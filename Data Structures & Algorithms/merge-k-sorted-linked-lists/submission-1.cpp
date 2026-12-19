class Solution
{
public:
	ListNode *mergeKLists(vector<ListNode *> &lists)
	{
		vector<int> ans;
		for (int i = 0; i < lists.size(); i++)
		{
			ListNode *head = lists[i];
			while (head != nullptr)
			{
				ans.push_back(head->val);
				head = head->next;
			}
		}
		sort(ans.begin(), ans.end());
		ListNode *head = new ListNode(-1);
		ListNode *t = head;
		for (int i = 0; i < ans.size(); i++)
		{
			ListNode *temp = new ListNode(ans[i]);
			t->next = temp;
			t = t->next;
		}
		return head->next;
	}
};