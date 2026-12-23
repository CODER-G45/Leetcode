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
    void leaff(TreeNode* root , vector<int>& l) {
        if(!root) return;

        if(!root->left && !root->right) l.push_back(root->val);

        leaff(root->left,l);
        leaff(root->right,l);
    }
    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        vector<int>l1;
        leaff(root1,l1);
        vector<int>l2;
        leaff(root2,l2);

        return l1 == l2;
    }
};