class Solution {
public:
    int firstCompleteIndex(vector<int>& arr, vector<vector<int>>& mat) {
        int m = mat.size();
        int n = mat[0].size();
        unordered_map<int,int>rowMapper;
        unordered_map<int,int>colMapper;

        for(int i=0; i<mat.size();i++)rowMapper[i]=n;
        for(int i=0; i<n;i++)colMapper[i]=m;

        unordered_map<int,vector<int>>mp;

        for(int i=0; i<mat.size();i++){
            for(int j=0; j<mat[0].size();j++){
                mp[mat[i][j]].push_back(i);
                mp[mat[i][j]].push_back(j);
            }
        }



        for(int i=0; i<arr.size();i++){

            vector<int>it= mp[arr[i]];
            rowMapper[it[0]]--;

            if(rowMapper[it[0]]==0)return i;

            colMapper[it[1]]--;
            if(colMapper[it[1]]==0)return i;
        }

        return 0;
    }
};