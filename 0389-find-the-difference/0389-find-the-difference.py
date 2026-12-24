class Solution:
    def findTheDifference(self, s: str, t: str) -> str:
        l1=list(s)
        l2=list(t)
        l1.sort()
        l2.sort()
        n=len(l1)
        for i in range(n):
            if(l1[i]!=l2[i]):
                return str(l2[i])
        return str(l2[-1])
        