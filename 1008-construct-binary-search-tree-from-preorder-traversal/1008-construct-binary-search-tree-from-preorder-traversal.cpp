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
    TreeNode * a(vector<int>&preorder,int st_idx,int end_idx){
        if(end_idx<st_idx){
            return nullptr;
        }
        int val=preorder[st_idx];
        TreeNode *node=new TreeNode(val);
        int idx=st_idx+1;
        while(idx <= end_idx&&preorder[idx]<val){
            idx++;
        }
        TreeNode *l=a(preorder,st_idx+1,idx-1);
        TreeNode *r=a(preorder,idx,end_idx);
        node->left=l;
        node->right=r;
        return node;
    }
    TreeNode* bstFromPreorder(vector<int>& preorder) {
        return a(preorder,0,preorder.size()-1);
    }
};