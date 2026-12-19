class Solution
{
public:
	ListNode *mergeTwoLists(ListNode *list1, ListNode *list2)
	{
		map<int, int> mp;
		while (list1)
		{
			mp[list1->val] += 1;
			list1 = list1->next;
		}

		while (list2)
		{
			mp[list2->val] += 1;
			list2 = list2->next;
		}

		ListNode *dummy = new ListNode(-1);
		ListNode *curr = dummy;
		for (auto &&i : mp)
		{
			for (int j = 0; j < i.second; j++)
			{
				ListNode *t = new ListNode(i.first);
				curr->next = t;
				curr = curr->next;
			}
		}
		return dummy->next;
	}
};