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
    TreeNode* solve(vector<int>& postorder, int& idx, int left, int right,
        unordered_map<int,int>& pos) {
        if (left > right) return nullptr;

        TreeNode* root = new TreeNode(postorder[idx--]);
        int searchIdx = pos[root->val];

        root->right = solve(postorder, idx, searchIdx + 1, right, pos);
        root->left  = solve(postorder, idx, left, searchIdx - 1, pos);
        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        unordered_map<int,int> pos;
        int n = inorder.size();
        for (int i = 0; i < n; i++)
            pos[inorder[i]] = i;

        int idx = n - 1;
        return solve(postorder, idx, 0, inorder.size() - 1, pos);
    }
};