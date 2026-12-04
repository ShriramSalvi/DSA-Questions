class Solution(object):
    def containsDuplicate(self, nums):
        """
        :type nums: List[int]
        :rtype: bool
        """
        
        mp={}

        for i in range(len(nums)):
            if mp.get(nums[i]) != None:return True

            mp[nums[i]]=1
        
        return False