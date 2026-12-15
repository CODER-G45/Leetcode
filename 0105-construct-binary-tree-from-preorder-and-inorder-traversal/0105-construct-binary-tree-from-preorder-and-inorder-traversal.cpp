class Solution {
public:
    TreeNode* solve(vector<int>& preorder, int& idx, int left, int right,
                    unordered_map<int,int>& pos) {
        if (left > right) return nullptr;

        TreeNode* root = new TreeNode(preorder[idx++]);
        int searchIdx = pos[root->val];

        root->left  = solve(preorder, idx, left, searchIdx - 1, pos);
        root->right = solve(preorder, idx, searchIdx + 1, right, pos);
        return root;
    }

    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int,int> pos;
        for (int i = 0; i < inorder.size(); i++)
            pos[inorder[i]] = i;

        int idx = 0;
        return solve(preorder, idx, 0, inorder.size() - 1, pos);
    }
};