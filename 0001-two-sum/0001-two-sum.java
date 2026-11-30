class Solution {
    public int[] twoSum(int[] nums, int target) {
        int i = 0; 
        int j = 1;
        int n=nums.length;
        for (i=0; i<n-1; i++)
        {
            for (j=i+1; j<n; j++)
            {
            int s = nums[i]+nums[j];
            if(target==s){
                return new int[]{i, j};
            }

            }
        } 
         return new int[]{};
    }
}