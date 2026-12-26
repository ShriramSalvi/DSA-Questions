class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
       
      vector<bool>arr(101,false);

      for(int i:bulbs)arr[i]=!arr[i];

      vector<int>ans;

      for(int i=1;i<arr.size();i++)if(arr[i])ans.push_back(i);

      return ans;
    }
};