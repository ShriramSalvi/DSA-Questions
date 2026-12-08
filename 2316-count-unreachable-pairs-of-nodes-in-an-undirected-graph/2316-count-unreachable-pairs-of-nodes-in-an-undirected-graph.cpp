class Solution {
public:
    long long  bfs(unordered_map<int,vector<int>>&mp,int vertex, vector<bool>&visited,long long &n){
        deque<int>dq;
        dq.push_back(vertex);
        visited[vertex]=true;
        long long connected_total_vertex=0;
        while(!dq.empty()){
            int currVertex = dq.front();
            connected_total_vertex++;
            dq.pop_front();

            for(int i:mp[currVertex]){

                if(!visited[i]){
                    visited[i]=true;
                    dq.push_back(i);
                }
            }
        }
            return connected_total_vertex*(n-connected_total_vertex);
        
    }
    long long countPairs(int n, vector<vector<int>>& edges) {
        
        unordered_map<int,vector<int>>mp;
        long long n1= n;
        for(auto it:edges){
            mp[it[0]].push_back(it[1]);
            mp[it[1]].push_back(it[0]);
        }

        vector<bool>visited(n,false);

        long long ans =0;

        for(int i=0 ; i<n; i++){
            if(visited[i])continue;
            ans += bfs(mp,i,visited,n1);
        }

        return ans/2;
    }
};