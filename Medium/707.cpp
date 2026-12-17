class MyLinkedList
{
private:
    struct Node
    {
        int val;
        Node *next;
        Node(int v) : val(v), next(nullptr) {}
    };
    Node *head;
    int length;

public:
    MyLinkedList()
    {
        head = nullptr;
        length = 0;
    }

    int get(int index)
    {
        if (index < 0 || index > length - 1)
        {
            return -1;
        }

        Node *curr = head;
        for (int i = 0; i < index; i++)
        {
            curr = curr->next;
        }
        return curr->val;
    }

    void addAtHead(int val)
    {
        Node *n = new Node(val);

        n->next = head;
        head = n;
        length++;
    }

    void addAtTail(int val)
    {

        Node *n = new Node(val);
        if (!head)
        {
            head = n;
        }

        else
        {
            Node *temp = head;
            while (temp->next)
            {
                temp = temp->next;
            }
            temp->next = n;
        }
        length++;
    }

    void addAtIndex(int index, int val)
    {

        if (index < 0 || index > length)
            return;
        if (index == 0)
        {
            addAtHead(val);
            return;
        }

        if (length == index)
        {
            addAtTail(val);
            return;
        }

        Node *n = new Node(val);
        Node *temp = head;

        for (int i = 0; i < index - 1; i++)
        {
            temp = temp->next;
        }

        n->next = temp->next;
        temp->next = n;
        length++;
    }

    void deleteAtIndex(int index)
    {
        if (index < 0 || index > length - 1)
        {
            return;
        }

        Node *curr = head;
        Node *temp = nullptr;

        if (index == 0)
        {
            temp = head;
            head = head->next;
        }

        else
        {
            for (int i = 0; i < index - 1; i++)
            {
                curr = curr->next;
            }

            temp = curr->next;
            curr->next = temp->next;
        }

        delete temp;
        length--;
    }
};