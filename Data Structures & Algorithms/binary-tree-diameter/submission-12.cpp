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
    int diameterOfBinaryTree(TreeNode* root) {
        int res = 0;
        dfs(root,res);
        return res;
    }

    int dfs(TreeNode *node, int &res){

        if(!node) return 0;
        int leftdepth = dfs(node -> left,res);
        int rightdepth = dfs(node -> right,res);
        res = max(res,leftdepth + rightdepth);
        return max(leftdepth + 1, rightdepth + 1);

    }
};
