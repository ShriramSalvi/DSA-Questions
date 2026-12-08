class Solution {
    
public:
    int bfs(unordered_map<int,vector<int>>&mp,int vertex, vector<bool>&visited){
       
       deque<int>dq;
       dq.push_back(vertex);
       visited[vertex] = true;

       while(!dq.empty()){
        int currVertex = dq.front();
        dq.pop_front();

        for(int i:mp[currVertex]){
            if(!visited[i]){
                visited[i]=true;
                dq.push_back(i);
            }
        }
        }
        return 1;
       
     }
    
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        unordered_map<int,vector<int>>mp;

        for(int i=0; i<n;i++){
          for(int j=0; j<n;j++){
            if(isConnected[i][j]){
                mp[i+1].push_back(j+1);
                mp[j+1].push_back(i+1);
            }
          }
        }

        vector<bool>visited(n+1,false);
        int ans=0;

        for(int i=1;i<=n;i++){
          if(visited[i])continue;
          ans += bfs(mp,i,visited);
        }

        return ans;
    
}
};