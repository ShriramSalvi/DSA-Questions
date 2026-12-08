class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        
        vector<long long>prefix;
        prefix.push_back(nums[0]);

        for(int i=1; i<nums.size();i++)prefix.push_back(prefix[i-1]+nums[i]);

        // suffix

        vector<long long>suffix(nums.size());
        suffix[nums.size()-1]=nums[nums.size()-1];
        for(int i=nums.size()-2;i>=0; i--){
            suffix[i]=suffix[i+1]+nums[i];
        }

        vector<int>ans(nums.size());

        for(int i=0; i<nums.size();i++){
            int prefixAvg = prefix[i]/(i+1);
            int suffixAvg;
            if(i==nums.size()-1)suffixAvg=0;
            else suffixAvg = suffix[i+1]/(nums.size()-i-1);

            ans[i] = abs(prefixAvg-suffixAvg);
        }

        int idx = 0;
        int minAvg = ans[0];

        for(int i=1; i<ans.size();i++){
            if(minAvg>ans[i]){
                minAvg = ans[i];
                idx=i;
            }
        }

      
        return idx;
    }
};