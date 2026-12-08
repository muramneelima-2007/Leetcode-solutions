class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long totalSum=0;
        long long n=nums.size();
        for(int i=0;i<n;i++){
            totalSum+=nums[i];
        }
        long long s1=0;
        long long s2=totalSum;
        int res=INT_MAX;
        int ind=0;
        int diff=0;
        for(int i=0;i<n;i++){
            s1+=nums[i];
            s2=totalSum-s1;
            if(i==n-1){
                diff=round(totalSum/n);
            }
            else{
                diff=abs(round(s1/(i+1))-round(s2/(n-i-1)));
            }
            if(diff<res){
                res=diff;
                ind=i;
            }
        }
        return ind;
    }
};