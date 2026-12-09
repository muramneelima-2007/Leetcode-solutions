class Solution {
public:
    int titleToNumber(string columnTitle) {
        int n=columnTitle.size();
        int res=0;
        int power=n-1;
        for(int i=0;i<n;i++){
            int val=(columnTitle[i]-'A')+1;
            res=res+(val*pow(26,power));
            power--;
        }
        return res;
    }
};