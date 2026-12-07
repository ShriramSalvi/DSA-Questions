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
    void helper(TreeNode* root,int currMax,int currMin,int &ans){
      if(!root)return;
      currMax =  max(root->val,currMax);
      currMin = min(root->val,currMin);
      ans = max(ans, max(abs(currMax-root->val),abs(currMin-root->val) ));
      helper(root->left,currMax,currMin,ans);
      helper(root->right,currMax,currMin,ans);
    }
    int maxAncestorDiff(TreeNode* root) {
    
       int ans = INT_MIN;
       helper(root,root->val,root->val,ans);

       return ans;
    }
};