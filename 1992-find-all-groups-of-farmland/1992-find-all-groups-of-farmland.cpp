class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        vector<vector<int>> ans;
        int n=land.size();
        int m=land[0].size();
        for(int i=0;i<n;i++){
            vector<int> res;
            for(int j=0;j<m;j++){
                if(land[i][j]==1){
                    int r=i;
                    int c=j;
                    while(r<n && land[r][j]==1){
                        r++;
                    }
                    while(c<m && land[i][c]==1){
                        c++;
                    }
                    res.push_back(i);
                    res.push_back(j);
                    res.push_back(r-1);
                    res.push_back(c-1);
                
            
            ans.push_back(res);
            res.clear();
            for(int st=i;st<r;st++){
                for(int end=j;end<c;end++){
                    land[st][end]=0;
                }
            }
            }
        }}
        return ans;
    }
};