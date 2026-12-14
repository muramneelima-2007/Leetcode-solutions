class Solution:
    def arrayPairSum(self, nums: List[int]) -> int:
        nums.sort()
        total=0
        n=len(nums)
        for i in range(0,n-1,2):
            total=total+nums[i]
        return total