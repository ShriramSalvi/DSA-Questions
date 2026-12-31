class Solution {
public:
    int singleNumber(vector<int>& nums) {
        
        vector<int>bitTracker(32);

        for(int num:nums){
          for(int i=0; i<32;i++){
            if((num>>i)&1)bitTracker[i]++;
          }
        }
        
        long long ans = 0;

        for(int i=0; i<32;i++){
            int reminder = bitTracker[i]%3;
            if(reminder==0)continue;
            ans += reminder*(pow(2,i));
        }
        
        return int(ans);
    }
};