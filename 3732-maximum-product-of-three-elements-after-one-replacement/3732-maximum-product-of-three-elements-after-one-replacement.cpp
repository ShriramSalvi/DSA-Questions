class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        

        // if nums contains zero 

        int zeroCount = 0;
        int negetiveCount = 0;
        // for(int i:nums){
        //     if(i==0)zeroCount++;
        //     if(i<0)negetiveCount++;
        // }


        // pick smallest absolute value

        int smallest = INT_MAX;

        for(int i:nums)smallest = min(abs(i),smallest);
           cout<<zeroCount;
        // if(zeroCount>1)return 0;

        

        sort(nums.begin(),nums.end());

        long long product = 1;

        int left =0; 
        int right=nums.size()-1;

        int count = 0;
         
      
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