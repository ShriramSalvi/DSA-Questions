import numpy as np
class Solution:
    def construct2DArray(self, original: list[int], m: int, n: int) -> list[list[int]]:
         
        if m*n != len(original):return []

        list2 = np.array(original)
        list2=list2.reshape(m,n)
        return list2.tolist()