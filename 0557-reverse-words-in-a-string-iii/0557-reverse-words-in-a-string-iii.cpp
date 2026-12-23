class Solution {
public:
    string reverseWords(string s) {
        string str="";
        string res="";
        int n=s.size();
        for(int i=0;i<n;i++){
            if(s[i]==' ' || i==n-1){
                if(i==n-1){
                    str+=s[i];
                }
                reverse(str.begin(),str.end());
                if(i==n-1){
                    res+=str;
                }
                else{
                    res+=str+" ";
                }
                str="";
            }
            else{
                str+=s[i];
            }
        }
        return res;
    }
};