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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int,int> dict;
        for(int i = 0; i < inorder.size(); i++){

            dict[inorder[i]] = i;

        }   
        return dfs(preorder,inorder,0,preorder.size() - 1, 0,inorder.size() - 1, dict);
    }
    TreeNode* dfs(vector<int>& preorder, vector<int>& inorder, int pl,int pr, int il, int ir, unordered_map<int,int> &dict){

        if(pl > pr || il > ir) return nullptr;

        int index = dict[preorder[pl]];
        int llen = index - il;
        int rlen = ir - index;

        TreeNode * leftnode = dfs(preorder,inorder,pl + 1,pl + llen, il, il + llen - 1,dict);
        TreeNode * rightnode = dfs(preorder,inorder,pl + llen + 1, pl + llen + rlen, ir - rlen  + 1, ir,dict);
        TreeNode* node = new TreeNode();
        node -> val = preorder[pl];
        node -> left = leftnode;
        node -> right = rightnode;
        return node;
    }
};
