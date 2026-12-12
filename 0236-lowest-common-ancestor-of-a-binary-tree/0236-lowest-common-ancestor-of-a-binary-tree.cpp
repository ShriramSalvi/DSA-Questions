/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
public:
     TreeNode * lca(TreeNode* root,TreeNode* &p, TreeNode* &q ){

        if(!root)return NULL;

        if(root == p || root ==q)return root;

        TreeNode * leftSearch = lca(root->left,p,q);

        TreeNode * rightSearch = lca(root->right,p,q);

        if(leftSearch != NULL && rightSearch != NULL)return root;
        else if(!leftSearch)return rightSearch;

        return leftSearch;
     }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {

       return lca(root,p,q); 
       
    }
};