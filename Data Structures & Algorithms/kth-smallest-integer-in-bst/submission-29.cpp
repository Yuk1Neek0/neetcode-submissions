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
    int kthSmallest(TreeNode* root, int k) {
        int res = -1, n = -1;
        dfs(root,k,n,res);
        return res;
    }
    void dfs(TreeNode* node, int &k, int &n, int &res){

        if(res != -1) return;
        if(!node){

            if(n == -1) n = 1;
            return;

        }

        dfs(node -> left ,k,n,res);
        if(res == -1 && n == k){

            res = node -> val;
            return;

        }
        if(n != -1) n++;

        dfs(node -> right, k, n, res);

    }
};
