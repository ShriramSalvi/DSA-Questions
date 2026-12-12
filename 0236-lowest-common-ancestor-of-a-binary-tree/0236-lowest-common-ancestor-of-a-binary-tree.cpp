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
    void lca(TreeNode* root,int target,vector<TreeNode*>&ancestor,bool &flag){
        if(!root)return;
        if(root->val == target){
           ancestor.push_back(root);
           flag = true;
            return;
        }
     
        lca(root->left,target,ancestor,flag);
        if(flag){
            ancestor.push_back(root);
            return;
        }
        lca(root->right,target,ancestor,flag);
        if(flag){
            ancestor.push_back(root);
            return;
        }
     
    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        
        vector<TreeNode*>temp1;
        vector<TreeNode*>temp2;

        bool flag = false;

        lca(root,p->val,temp1,flag);

        flag = false;

        lca(root,q->val,temp2,flag);


        unordered_map<TreeNode*,int>mp;


        for( auto  it:temp1)mp[it]++;

        
         for(auto it:temp1)cout<<it->val<<" ";
         cout<<endl;

         for(auto it:temp2)cout<<it->val<<" ";
        for(auto it:temp2){
            mp[it]--;
            if(mp[it]==0)return it;
        }

return  NULL;
    }
};