class Solution {
public:
    vector<vector<int>> construct2DArray(vector<int>& original, int m, int n) {
        if(m*n != original.size())return {};
        
        vector<vector<int>>ans;
        int j=0;
        vector<int>temp(n);
        for(int i:original){
          temp[j]=i;
          j++;
          if(j==n){
            ans.push_back(temp);
            j=0;
          }
        }

        return ans;
    }
};