class Solution {
public:
    int memo[1<<22]; // 22^1
    int solver( 
        unordered_map<int,vector<int>>&mp,
        int mask,
        int &n,
        vector<int>&indegree,
        vector<int>& score
        ){
            int maxProfit = 0;
            int position = __builtin_popcount(mask)+1;
            // if all nodes visited mask n=5 11111--> 2^n-1 in decimali.e all set bits
            if(mask== ((1<<n)-1)) return 0;
            

            if(memo[mask] != -1)return memo[mask];


            // checking weather indegree became 0 or not
            for(int i=0; i<n;i++){
              
                // check if the visited or not i.e mask(1<<i)==1
                if((mask &(1<<i)) != 0)continue;

                // suppose indegree is not became 0 yet
                if(indegree[i] != 0)continue;

                // if indegree 0 explore----> hence childs indegree--
                for(int &child : mp[i])indegree[child]--;
               maxProfit = max(maxProfit,(score[i]*position + solver(mp,mask | (1 << i),n,indegree,score)));
                 for(int child : mp[i])indegree[child]++;// backtrack
            }

            return memo[mask]=maxProfit;
          
        }
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
     
     memset(memo,-1,sizeof(memo));

     vector<int>indegree(n,0);

     unordered_map<int,vector<int>>mp;

     for(auto it:edges){
        mp[it[0]].push_back(it[1]);
        indegree[it[1]]++;
     }

     int mask=0;
      
      return solver(mp,mask,n,indegree,score);
    }
};