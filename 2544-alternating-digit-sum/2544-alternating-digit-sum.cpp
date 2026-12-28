class Solution {
public:
    int alternateDigitSum(int n) {
        int t=n;
        int len=0;
        while(t!=0){
            t=t/10;
            len++;
        }
        int sum=0;
        int start=0;
        if(len%2!=0){
            start=1;
        }
        while(n!=0){
            if(start==1){
                sum=sum+(n%10);
            }
            else{
                sum=sum-(n%10);
            }
            start=!start;
            n=n/10;
        }
        return sum;
    }
};