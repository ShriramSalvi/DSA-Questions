class Solution {
public:
    int largestInteger(vector<int>& nums, int k) {
        
        // if k ==1 
        // return max elements whose frequency 1

        if(k==1){
            vector<int>temp(51,0);
            for(int i:nums)temp[i]++;

            for(int i=temp.size()-1; i>=0; i--){
                if(temp[i]==1)return i;
            }
        }

        //  window size == array size  ans===>max elements

        if(nums.size()==k)return *max_element(nums.begin(),nums.end());


        int firstCount = 0;
        int lastCount = 0;

        for(int i=0; i<nums.size();i++){
            if(nums[i]==nums[0])firstCount++;
            if(nums[i]==nums[nums.size()-1])lastCount++;
        }

        if(firstCount >1 && lastCount>1)return -1;
        
        if(firstCount==1 && lastCount ==1 ) return max(nums[0],nums[nums.size()-1]);

        if(firstCount == 1)return nums[0];

        return nums[nums.size()-1];
    }
};