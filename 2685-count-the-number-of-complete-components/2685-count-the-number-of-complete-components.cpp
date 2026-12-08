class Solution {
public: 
    int bfs( unordered_map<int,vector<int>>&mp,int vertex,vector<bool>&visited){

        deque<int>dq;
        
        dq.push_back(vertex);
        visited[vertex]=true;
        
        int vertexCount=0;
        int edgeCount =0;

        while(!dq.empty()){
          int currVertex = dq.front();
          dq.pop_front();
          vertexCount++;
          edgeCount += mp[currVertex].size();
          
          // traversing adjcent nodes

          for(int i:mp[currVertex]){
            if(!visited[i]){
                visited[i]=true;
                dq.push_back(i);
            }
          }
          }
          edgeCount /= 2;

          return ((vertexCount*(vertexCount-1))/2) == edgeCount;
    }
    
    int countCompleteComponents(int n, vector<vector<int>>& edges) {
        
        unordered_map<int,vector<int>>mp;

        for(auto it:edges){
         mp[it[0]].push_back(it[1]);
         mp[it[1]].push_back(it[0]);
        }

        vector<bool>visited(n,false);
        int ans = 0;
        for(int i=0;i<n;i++){
            if(visited[i])continue;
            ans += bfs(mp,i,visited);
        }
       
       return ans;
    }
};