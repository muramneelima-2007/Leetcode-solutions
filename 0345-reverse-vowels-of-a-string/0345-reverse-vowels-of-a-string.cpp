class Solution {
public:
    string reverseVowels(string s) {
        int n=s.size();
        vector<int> ind;
        vector<int> v;
        for(int i=0;i<n;i++){
            if (s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u' ||
                s[i] == 'A' || s[i] == 'E' || s[i] == 'I' || s[i] == 'O' || s[i] == 'U') {
                    v.push_back(s[i]);
                    ind.push_back(i);
            } 
        }
        reverse(v.begin(),v.end());
        int vs=0;
        for(auto i:ind){
            s[i]=v[vs];
            vs++;
        }
        return s;
    }
};