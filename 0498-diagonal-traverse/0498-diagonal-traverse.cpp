class Solution {
public:
    vector<int> findDiagonalOrder(vector<vector<int>>& mat) {
        int m=mat.size();
        int n=mat[0].size();
        map<int,vector<int>> mp;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                mp[i+j].push_back(mat[i][j]);
            }
        }
        for(auto &i:mp){
            if((i.first)%2==0){
                reverse(i.second.begin(),i.second.end());
            }
        }
        vector<int> res;
        for( auto i: mp){
            for (auto j:i.second){
                res.push_back(j);
            }
        }
        return res;
    }
};