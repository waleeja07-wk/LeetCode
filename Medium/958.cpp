class TreeNode
{
    int val;
    TreeNode *left;
    TreeNode *right;
    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
};

class Solution
{
public:
    bool isCompleteTree(TreeNode *root)
    {
        queue<TreeNode *> q;
        bool past = false;
        q.push(root);

        while (!q.empty())
        {
            TreeNode *n = q.front();
            q.pop();
            if (n == nullptr)
                past = true;
            else
            {
                if (past == true)
                {
                    return false;
                }

                q.push(n->left);
                q.push(n->right);
            }
        }
        return true;
    }
};