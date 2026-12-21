class Solution {
public:
    int maxDistinctElements(vector<int>& nums, int k) {

        sort(nums.begin(),nums.end());
        nums[0]=nums[0]-k;
        int prevUpdated=nums[0];
        int count = 1;

        for(int i=1; i<nums.size();i++){
          
          if(nums[i-1] < nums[i]-k){
            nums[i]=nums[i]-k;
            prevUpdated = nums[i];
            count++;
          }
          else{

            int leftBoundary = nums[i]-k;
            int rightBoundary = nums[i]+k;

            if(prevUpdated +1 >= leftBoundary && prevUpdated +1 <= rightBoundary){
                nums[i] = prevUpdated+1;
                prevUpdated++;
                count++;
            }
          }
        }



        return count;
    }
};