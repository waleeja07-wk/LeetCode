/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    int size(TreeNode* root){
        if(!root) return 0;
        return 1+size(root->left)+size(root->right);
    }
    int kthSmallest(TreeNode* root, int k) {
        TreeNode *temp = root;
        while(temp){
            if(k <= size(temp->left)){
            temp = temp->left;
        }
        else if(k == size(temp->left)+1){
            return temp->val;
        }
        else{
            k -= size(temp->left)+1;
            temp = temp->right;
        }
        }
        return -1;
    }
};
