/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> children;

    Node() {}

    Node(int _val) {
        val = _val;
    }

    Node(int _val, vector<Node*> _children) {
        val = _val;
        children = _children;
    }
};
*/

class Solution {
public:
    void bfs(Node* root, vector<vector<int>>&ans){
        deque<Node*>dq;
        dq.push_back(root);

        while(!dq.empty()){
            int size = dq.size();
            vector<int>temp;
            while(size--){
                
                auto currNode = dq.front();
                dq.pop_front();
                temp.push_back(currNode->val);
                
                for(auto it:currNode->children){
                    if(it != NULL){
                        dq.push_back(it);
                    }
                }
            }
            ans.push_back(temp);
        }
    }
    vector<vector<int>> levelOrder(Node* root) {
      if(root == NULL)return {};
      vector<vector<int>>ans;
      bfs(root,ans);
      return ans;
    }
};