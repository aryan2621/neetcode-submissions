class Solution
{
public:
	ListNode *reverseList(ListNode *head)
	{
		ListNode *curr = head, *prev = nullptr;
		while (curr != nullptr)
		{
			ListNode *temp = curr->next;
			curr->next = prev;
			prev = curr;
			curr = temp;
		}
		return prev;
	}
};