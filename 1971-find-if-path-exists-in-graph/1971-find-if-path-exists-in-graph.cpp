class Solution {
public:
    void bfs(unordered_map<int,vector<int>>&mp, vector<bool>&visited,int currVertex){
        deque<int>dq;
        dq.push_back(currVertex);
        visited[currVertex]=true;
        while(!dq.empty()){
            int currVer = dq.front();
            dq.pop_front();
            for(int i:mp[currVer]){
                if(!visited[i]){
                    visited[i]= true;
                    dq.push_back(i);
                }
            }
        }
    }

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        
        unordered_map<int,vector<int>>mp;

        for(auto it:edges){
            mp[it[0]].push_back(it[1]);
            mp[it[1]].push_back(it[0]);
        }

        vector<bool>visited(n,false);

         bfs(mp,visited,source);

         if(visited[destination])return true;
         return false;
    }
};