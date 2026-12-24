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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>>ans;
        if(root == NULL) return ans;
        vector<int>level;
        bool zig = true;
        queue<TreeNode*>q;
        q.push(root);
        q.push(NULL);
        
        
        while(!q.empty()) {
            TreeNode* cur = q.front();
            q.pop();
            if(cur == NULL) {
                if(zig) {
                    ans.push_back(level);
                    zig = false;
                }
                else {
                    int n = level.size();
                    for(int i = 0; i < n/2; i++) swap(level[i] ,level[n-i-1]);
                    ans.push_back(level);
                    zig = true;
                }
                level = {};
                if(!q.empty()) q.push(NULL)  ;
            }
            else {
                level.push_back(cur->val);

                if(cur->left) q.push(cur->left);
                if(cur->right) q.push(cur->right);
            }
        }
        return ans;
    }
};