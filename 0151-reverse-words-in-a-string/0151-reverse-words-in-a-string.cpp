class Solution {
public:
    string reverseWords(string s) {
        string str="";
        vector<string>v;
        for(int i=0;i<s.size();i++){
            if(s[i]!=' '){
                str+=s[i];
            }
            else{
                if(str!=""){
                    v.push_back(str);
                    str="";
                }
            }
        }
        if(str!=""){
            v.push_back(str);
        }
        reverse(v.begin(),v.end());
        string res="";
        for(int i=0;i<v.size();i++){
            if(i!=v.size()-1){
                res+=v[i]+" ";
            }
            else{
                res+=v[i];
            }
        }
        return res;
    }
};