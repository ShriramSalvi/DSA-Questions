class Solution(object):
    def twoSum(self, nums, target):
        """
        :type nums: List[int]
        :type target: int
        :rtype: List[int]
        """
        mp = {}
        ans =[0]*2

        for i in range(0, len(nums)):
            if(mp.get(target-nums[i])== None):
                mp[nums[i]]=i
            else:
                ans[0]=i
                ans[1]=mp.get(target-nums[i])
        
        return ans