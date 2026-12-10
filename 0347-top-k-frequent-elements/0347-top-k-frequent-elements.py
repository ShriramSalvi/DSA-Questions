class Solution(object):
    def topKFrequent(self, nums, k):
        """
        :type nums: List[int]
        :type k: int
        :rtype: List[int]
        """
        
        mp = {}

        for i in range(len(nums)):
            if nums[i] not in mp:
                mp[nums[i]]=0
            mp[nums[i]]+=1
        

        top_k_pair = []

        heapq.heapify(top_k_pair)

        for key,val in mp.items():
            heapq.heappush(top_k_pair,[val,key])
        
        while len(top_k_pair)>k:
            heapq.heappop(top_k_pair)
        

        ans = []

        
        while len(top_k_pair)>0:
            temp = heapq.heappop(top_k_pair)
            ans.append(temp[1])
        
        return ans

