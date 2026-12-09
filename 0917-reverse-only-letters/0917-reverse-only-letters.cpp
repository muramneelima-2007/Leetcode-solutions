class Solution {
public:
    string reverseOnlyLetters(string s) {
       /* stack<char> st;
        for(int i=0;i<s.size();i++){
            if((s[i]>='a' && s[i]<='z') || (s[i]>='A' && s[i]<='Z')){
                st.push(s[i]);
            }
        }
        string res="";
        for(int i=0;i<s.size();i++){
            if((s[i]>='a' && s[i]<='z') || (s[i]>='A' && s[i]<='Z')){
                res=res+st.top();
                st.pop();
            }
            else{
                res+=s[i];
            }
        }
        return res;*/
        int n=s.size();
        int start=0;
        int end=n-1;
        while(start<end){
            if((s[start]>='a' && s[start]<='z') || (s[start]>='A' && s[start]<='Z')){
                if((s[end]>='a' && s[end]<='z') || (s[end]>='A' && s[end]<='Z')){
                    char temp=s[start];
                    s[start]=s[end];
                    s[end]=temp;
                    start++;
                    end--;
                }
                else{
                    end--;
                }
            }
            else{
                start++;
            }
        }
        return s;
    }
};