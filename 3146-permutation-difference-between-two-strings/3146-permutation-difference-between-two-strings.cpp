class Solution {
public:
    long long respectiveSum(vector<int>&temp1,vector<int>&temp2){
        
      long long ans = 0;

      for(int i=0;  i<temp1.size();i++){
        ans += abs(temp1[i]-temp2[i]);
      }  
    
      return ans;
    }
    long long findPermutationDifference(string s, string t) {

      unordered_map<char,vector<int>>smp;
      unordered_map<char,vector<int>>tmp;

      for(int i=0; i<s.length();i++){
        smp[s[i]].push_back(i);
        tmp[t[i]].push_back(i);
      }
      
      long long ans= 0;
      for(auto it:smp){
        ans += respectiveSum(it.second,tmp[it.first]);
      }

      return ans;
    }
};