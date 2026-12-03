class Solution {
public:
    vector<int> getSumAbsoluteDifferences(vector<int>& nums) {
     
      int n = nums.size();

      vector<int>prefix={0};
      for(int i=0; i<n ;i++)prefix.push_back(prefix[i]+nums[i]);
      
     
      vector<int>suffix(n+1);
      for(int i=n-1;i>=0;i--)suffix[i]=suffix[i+1]+nums[i];
      
      vector<int>ans(n);

      for(int i=0; i<n;i++){
       ans[i] = (nums[i]*i-prefix[i]) + (suffix[i+1]-nums[i]*(n-i-1));
      }
     
     return ans;
    }
};