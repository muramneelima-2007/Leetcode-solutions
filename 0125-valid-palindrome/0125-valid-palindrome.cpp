class Solution {
public:
    bool isPalindrome(string s) {
        int n=s.size();
        int left=0;
        int right=n-1;
        while(left<right){
            if((s[left]>='a' && s[left]<='z') || (s[left]>='A' && s[left]<='Z') || (s[left]>='0' && s[left]<='9')){
                if((s[right]>='a' && s[right]<='z') || (s[right]>='A' && s[right]<='Z') || (s[right]>='0' && s[right]<='9')){
                    if(tolower(s[left]) != tolower(s[right])){
                        return false;
                    }
                    else{
                        left++;
                        right--;
                    }
                }
                else{
                    right--;
                }
            }
            else{
                left++;
            } 
        }
        return true;
    }
};