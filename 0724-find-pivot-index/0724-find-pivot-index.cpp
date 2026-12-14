class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int sum=0;
        int n=nums.size();
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        int sum1=0;
        int sum2=sum;
        for(int i=0;i<n;i++){
            sum2-=nums[i];
            if(sum1==sum2){
                return i;
            }
            else{
                sum1+=nums[i];
            }
        }
        return -1;
    }
};