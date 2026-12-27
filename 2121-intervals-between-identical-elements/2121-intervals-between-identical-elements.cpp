class Solution {
public:
    void helper(vector<int>idxArray,vector<long long>&ans){

        vector<long long>prefix;
       
        // calculating prefix
        prefix.push_back(0);

        for(int i=1; i<idxArray.size();i++){
            prefix.push_back(prefix[prefix.size()-1]+idxArray[i-1]);
        }

        // calculating suffix array
        vector<long long>suffix(idxArray.size(),0);

        for(int i=idxArray.size()-2; i>=0;i--){
            suffix[i]=suffix[i+1]+idxArray[i+1];
        }
        

        for(int i= 0; i<idxArray.size();i++){
           long long prefixLength = i;
           long long prefixAns = abs(idxArray[i]*prefixLength-prefix[i]);
           long long suffixLength = idxArray.size()-i-1;
           long long suffixAns=abs(idxArray[i]*suffixLength-suffix[i]);
           ans[idxArray[i]]=prefixAns+suffixAns;
        }

    }
    vector<long long> getDistances(vector<int>& nums) {
              vector<long long>ans(nums.size(),0);

       unordered_map<int,vector<int>>mp;

       for(int i=0; i<nums.size();i++){
        mp[nums[i]].push_back(i);
       }

       for(auto it:mp){
        int val = it.first;
        vector<int>idxArray = it.second;
        if(idxArray.size()==1){
            ans[idxArray[0]]=0;
            continue;
        }
        helper(idxArray,ans);
       }

       return ans; 
    }
};