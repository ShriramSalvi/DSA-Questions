class Solution {
public:
    int missingInteger(vector<int>& nums) {
        
        int LPS= 0;
        
        LPS += nums[0];

        int i=1; 

        while(i<nums.size()){
            if(nums[i] != nums[i-1]+1)break;
            LPS+=nums[i];
            i++;
        }
        
       unordered_map<int,int>mp;
       for(int i:nums)mp[i]++;

       while(mp.find(LPS) != mp.end()){
        LPS++;
       }

       return LPS;
    }
};