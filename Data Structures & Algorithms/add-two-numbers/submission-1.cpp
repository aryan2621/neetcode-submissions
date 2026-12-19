class Solution
{
public:
	ListNode *addTwoNumbers(ListNode *l1, ListNode *l2)
	{
		ListNode *dummy = new ListNode(-1);
		ListNode *c1 = l1, *c2 = l2, *t = dummy;
		int c = 0;

		while (c1 != nullptr or c2 != nullptr)
		{
			int a = c1 != nullptr ? c1->val : 0;
			int b = c2 != nullptr ? c2->val : 0;

			int sum = a + b + c;
			c = sum / 10;
			sum = sum % 10;

			ListNode *temp = new ListNode(sum);
			t->next = temp;
			t = t->next;

			if (c1 != nullptr)
				c1 = c1->next;
			if (c2 != nullptr)
				c2 = c2->next;
		}

		if (c > 0)
		{
			ListNode *temp = new ListNode(c);
			t->next = temp;
			t = t->next;
		}

		return dummy->next;
	}
};