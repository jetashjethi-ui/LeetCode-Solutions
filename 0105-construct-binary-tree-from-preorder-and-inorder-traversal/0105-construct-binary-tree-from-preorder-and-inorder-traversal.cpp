
class Solution {
    TreeNode* ans_f(int inorder_start, int inorder_end,
                    int preorder_start, int preorder_end,
                    vector<int>& inorder, vector<int>& preorder,
                    unordered_map<int, int>& in_map) {
        if (inorder_start > inorder_end || preorder_start > preorder_end) {
            return nullptr;
        }

        int root_val = preorder[preorder_start];
        int idx = in_map[root_val];
        int nums_left = idx - inorder_start;

        TreeNode* node = new TreeNode(root_val);
        node->left = ans_f(inorder_start, idx - 1,
                           preorder_start + 1, preorder_start + nums_left,
                           inorder, preorder, in_map);
        node->right = ans_f(idx + 1, inorder_end,
                            preorder_start + nums_left + 1, preorder_end,
                            inorder, preorder, in_map);

        return node;
    }

public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int, int> in_map;
        in_map.reserve(inorder.size());
        for (int i = 0; i < static_cast<int>(inorder.size()); ++i) {
            in_map[inorder[i]] = i;
        }

        return ans_f(0, static_cast<int>(inorder.size()) - 1,
                     0, static_cast<int>(preorder.size()) - 1,
                     inorder, preorder, in_map);
    }
};