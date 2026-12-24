class Solution:
    def findTheDifference(self, s: str, t: str) -> str:
        # l1=list(s)
        # l2=list(t)
        # l1.sort()
        # l2.sort()
        # n=len(l1)
        # for i in range(n):
        #     if(l1[i]!=l2[i]):
        #         return str(l2[i])
        # return str(l2[-1])
        s1=0
        s2=0
        for i in s:
            s1+=ord(i)
        for i in t:
            s2+=ord(i)
        return chr(s2-s1)
        