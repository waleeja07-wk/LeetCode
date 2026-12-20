#include <iostream>
#include <vector>

struct TreeNode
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
    vector<vector<int>> levelOrder(TreeNode *root)
    {
        if (!root)
            return {};
        vector<vector<int>> total;
        queue<TreeNode *> q;
        q.push(root);

        while (!q.empty())
        {
            vector<int> res;
            int c = q.size();
            for (int i = 0; i < c; i++)
            {
                TreeNode *n = q.front();
                q.pop();
                res.push_back(n->val);
                if (n->left)
                    q.push(n->left);
                if (n->right)
                    q.push(n->right);
            }

            total.push_back(res);
        }
        return total;
    }
};