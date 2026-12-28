class Solution {
public:
    bool isPalindrome(string st,int left,int right){
        while(left<right){
            if(st[left]!=st[right]){
                return false;
            }
            else{
                left++;
                right--;
            }
        }
        return true;
    }
    bool validPalindrome(string s) {
        int n=s.size();
        int left=0;
        int right=n-1;
        while(left<right){
            if(s[left]!=s[right]){
                if(isPalindrome(s,left+1,right) || isPalindrome(s,left,right-1)){
                    return true;
                }
                else{
                    return false;
                }
            }
            else{
                left++;
                right--;
            }
        }
        return true;
    }
};