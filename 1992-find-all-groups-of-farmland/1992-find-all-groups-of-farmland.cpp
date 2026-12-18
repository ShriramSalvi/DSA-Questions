class Solution {
public:
    vector<vector<int>>directions = {{1,0},{-1,0},{0,1},{0,-1}};

    void bfs(vector<vector<int>>& land,int row,int col,vector<vector<int>>&ans){
        deque<pair<int,int>>dq;
        vector<vector<int>>temp;
        
        int lastRow = row;
        int lastCol = col;
        dq.push_back({row,col});
        land[row][col]=0;
        int m = land.size();
        int n = land[0].size();


        while(!dq.empty()){
            
            auto pr = dq.front();
            dq.pop_front();
            int currRow = pr.first;
            int currCol = pr.second;
            lastRow = currRow;
            lastCol = currCol;
            for(auto it:directions){

                int nR = currRow + it[0];
                int nC = currCol + it[1];

                if(nR <0 || nR >= m || nC <0 || nC >=n)continue;
                if(land[nR][nC] == 1){
                    land[nR][nC]=0;
                    dq.push_back({nR,nC});
                }
            }
        }

        ans.push_back({row,col,lastRow,lastCol});
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        
        vector<vector<int>>ans;

        int m = land.size();
        int n = land[0].size();


        for(int i=0; i<m;i++){
            for(int j=0; j<n;j++){
                if(land[i][j]){
                    bfs(land,i,j,ans);
                }
            }
        }

        return ans;
    }
};