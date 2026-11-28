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
        int n = -1, res = -1;
        dfs(root,k,n,res);
        return res;
    }
    void dfs(TreeNode* node, int &k, int &n, int &res){

        if(!node || res != -1){

            if(n == -1) n = 1;
            return;

        }
        dfs(node -> left,k,n,res);
        if(res != -1) return;
        if(k == n){

            res = node -> val;
            return;

        }
        if(n != -1) n++;
        
        
        dfs(node -> right,k,n,res);

    }
};
/*
Kth Smallest Integer in BST AC 15min time:O(logn) space:O(n)
*/