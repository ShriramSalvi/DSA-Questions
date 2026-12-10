class Solution(object):
    def groupAnagrams(self, strs):
        """
        :type strs: List[str]
        :rtype: List[List[str]]
        """
        
        mp ={}

        for i in range(len(strs)):
            temp = str(sorted(strs[i]))
            
            if temp not in mp:
                mp[temp]=[]
            
            mp[temp].append(strs[i])
        

        ans = []

        for key,val in mp.items():

            temp1=[]
            for itr in range(len(val)):

                temp1.append(val[itr])
            ans.append(temp1)
        
        return ans
      


