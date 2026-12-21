class Solution {
public:
    void inorder(TreeNode* root,TreeNode*& first,TreeNode*& adj,TreeNode*& last,TreeNode*& prev){
        if(root==nullptr){return;}
        inorder(root->left,first,adj,last,prev);
        if(prev!=nullptr&&(prev->val>root->val)){
            if(first==nullptr){
                first=prev;
                adj=root;
            }
            else{
                last=root;
            }
        }
        prev=root;
        inorder(root->right,first,adj,last,prev);
    }
    void recoverTree(TreeNode* root) {
        TreeNode * first=nullptr;
        TreeNode * adj=nullptr;
        TreeNode * last=nullptr;
        TreeNode * prev=nullptr;
        inorder(root,first,adj,last,prev);
        if(first!=nullptr&&last!=nullptr){swap(first->val,last->val);}
        else if(first!=nullptr&&adj!=nullptr){swap(first->val,adj->val);}
    }
};