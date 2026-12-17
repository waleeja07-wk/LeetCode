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
    bool isPalindrome(ListNode *head)
    {
        if (!head)
            return true;
        ListNode *curr = head;
        int length = 0;

        while (curr)
        {
            curr = curr->next;
            length++;
        }

        int *arr = new int[length];
        curr = head;
        int i = 0;
        while (curr)
        {
            *(arr + i) = curr->val;
            curr = curr->next;
            i++;
        }

        int left = 0;
        int right = length - 1;

        while (left < right)
        {
            if (*(arr + left) != *(arr + right))
            {
                return false;
            }
            left++;
            right--;
        }

        delete[] arr;
        return true;
    }
};