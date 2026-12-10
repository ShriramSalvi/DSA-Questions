class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        vector<int>indexMarker(1000000+1);

        for(int i=0; i<nums.size();i++)indexMarker[nums[i]]=i;
        
        for(auto it:operations){

            int toChangeIdx = indexMarker[it[0]];
            nums[toChangeIdx]=it[1];
            indexMarker[it[1]]=toChangeIdx;
        }


        return nums;
    }
};