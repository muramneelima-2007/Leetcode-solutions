class Solution {
public:
    int lengthOfLastWord(string s) {
        string str="";
        int n=s.size();
        for(int i=n-1;i>=0;i--){
            if(s[i]==' ' || i==0){
                if(i==0 && s[i]!=' '){
                    str+=s[i];
                }
                if(str!=""){
                    return str.size();
                }
            }
            else{
                str+=s[i];
            }
        }
        return 0;
    }
};