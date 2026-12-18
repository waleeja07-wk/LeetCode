struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class Solution
{
public:
    ListNode *reverseBetween(ListNode *head, int left, int right)
    {
        ListNode *curr = head;
        ListNode *prev = nullptr;
        ListNode *r = nullptr;

        if (left != 1)
        {
            for (int i = 1; i < left - 1; i++)
            {
                curr = curr->next;
            }

            r = curr;
            curr = curr->next;
        }

        else
        {
            r = curr;
        }

        for (int i = 0; i <= right - left; i++)
        {
            ListNode *temp = curr->next;
            curr->next = prev;
            prev = curr;
            curr = temp;
        }

        if (left == 1)
        {
            head->next = curr;
            head = prev;
            return head;
        }

        r->next->next = curr;
        r->next = prev;
        return head;
    }
};