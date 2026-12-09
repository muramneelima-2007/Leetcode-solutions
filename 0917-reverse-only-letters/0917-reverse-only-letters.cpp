class Solution {
public:
    string reverseOnlyLetters(string s) {
        stack<char> st;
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
        return res;
    }
};