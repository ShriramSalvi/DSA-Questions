class Solution {
public:
    int maxSubarrayLength(vector<int>& nums, int k) {
        
        int left = 0;
        int right = 0;
        
        int ans = 0;
        unordered_map<int,int>mp;

        while(right<nums.size()){
            mp[nums[right]]++;

            if(mp[nums[right]]>k){
              ans = max(ans,right-left);

              while(nums[left] != nums[right]){
                mp[nums[left]]--;
                if(mp[nums[left]]==0)mp.erase(nums[left]);
                left++;
              }
              mp[nums[left]]--;
              left++;
            } 
            
            right++;
        }

        ans = max(ans,right-left);
        return ans;
    }
};