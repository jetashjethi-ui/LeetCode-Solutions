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
    void ans(TreeNode*root){
        if(root==nullptr){return;}
        TreeNode*temp;
        if(root->left==nullptr){
            ans(root->right);
            return;
        }
        temp=root->left;
        while(temp->right!=nullptr){
            temp=temp->right;
        }
        if(root->right!=nullptr){
            temp->right=root->right;
        }
        root->right=root->left;
        root->left=nullptr;
        ans(root->right);
        return;
    }
    void flatten(TreeNode* root) {
        ans(root);
    }
};