class Solution {
public:
    int smallestEvenMultiple(int n) {
        int val=1;
        while(1){
            if((val*n)%2==0){
                return val*n;
            }
            val++;
        }
    }
};