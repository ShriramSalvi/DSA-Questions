class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int>indegree(edges.size()+2);
        
        for(auto it:edges){
            indegree[it[0]]++;
            indegree[it[1]]++;
        }

        int n=edges.size();
      
        for(int i=0; i<=n+1;i++){
            if(indegree[i]==n)return i;
        }

        return 0;
    }
};