class Solution {
public:
    vector<vector<int>>directions = {{1,0},{-1,0},{0,-1},{0,1}};
    int bfs(vector<vector<int>>& grid1,vector<vector<int>>& grid2,int row,int col){
        // if(grid1[row][col]==0)return 0;
        int m = grid1.size();
        int n = grid1[0].size();
        deque<pair<int,int>>dq;
        bool flag = true; // island considered as present

        dq.push_back({row,col});
        grid2[row][col]=0;

        while(!dq.empty()){

            int currRow = dq.front().first;
            int currCol = dq.front().second;
            if(grid1[currRow][currCol] == 0){
                flag = false;
                
            }
            dq.pop_front();
            
            for(auto it:directions){
                 
             
                int nR = currRow + it[0];
                int nC = currCol+it[1];

                if(nR<0 || nC<0 || nR >=m || nC >= n )continue;

                if(grid2[nR][nC]){
                    if(grid1[nR][nC] == 0){
                       flag = false;
                       
                      }
                    grid2[nR][nC]=0;
                    dq.push_back({nR,nC});
                }
            }

        }

        return flag;

    }
    int countSubIslands(vector<vector<int>>& grid1, vector<vector<int>>& grid2) {
        

        int count = 0;

        int m = grid1.size();
        int n  = grid1[0].size();

        for(int i = 0; i<m ;i++){
            for(int j = 0; j<n; j++){
                if(grid2[i][j]){
                    count += bfs(grid1,grid2,i,j);
                }
            }
        }

        return count;
    }
};