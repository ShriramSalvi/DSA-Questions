class Solution(object):
    def containsDuplicate(self, nums):
        """
        :type nums: List[int]
        :rtype: bool
        """
        st = set(nums)

        ans = (len(nums)==len(st))

        return not ans