class Solution {
public:
    void dfs(int curr,unordered_map<int,vector<int>>&mp,vector<bool>&visited){

        if(visited[curr])return;

        visited[curr]=true;

        for(int i:mp[curr]){
            if(visited[i])continue;
            dfs(i,mp,visited);
        }
    }


    vector<int> remainingMethods(int n, int k, vector<vector<int>>& invocations) {
        

        unordered_map<int,vector<int>>mp;

        for(auto &it:invocations){
            mp[it[0]].push_back(it[1]);
        }
        
        vector<bool>visited(n,false);

        dfs(k,mp,visited);

           vector<int>ans;

        for(auto &it:invocations){

            int u = it[0];
            int v = it[1];

            if(!visited[u] && visited[v]){

                for(int i=0;i<n;i++){
                    ans.push_back(i);
                }

                return ans;
            }
        }
      
           for(int i=0; i<n; i++){
            if(!visited[i]){
              ans.push_back(i);
            }
         }

         return ans;
    }
};