class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        
       sort(nums.begin(),nums.end());

        long long product = 1;

        int left =0; 
        int right=nums.size()-1;
        int count=0;
 
        while(left<=right && count<2){
            

            if(abs(nums[left])>abs(nums[right])){
                product *= nums[left];
                left++;
            }
            else{
                product *= nums[right];
                right--;
            }
           
            count++;
        }

       
       return max(product*(-100000),product*(100000));


    }
};