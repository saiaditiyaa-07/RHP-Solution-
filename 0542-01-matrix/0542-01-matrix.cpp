class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int r=mat.size();
        int c=mat[0].size();
        queue<pair<int,int>> q;
        vector<vector<int>> nmat(r,vector<int>(c,0));
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(mat[i][j]==1){
                    nmat[i][j]=-1;
                }
                else{
                    q.push({i,j});
                }
            }
        }
        while(!q.empty()){
            auto[a,b]=q.front();
            q.pop();
            int dir[4][2]={{0,1},{0,-1},{1,0},{-1,0}};
            for(int k=0;k<4;k++){
                int nr=a+dir[k][0];
                int nc=b+dir[k][1];
                if(nr>=0 && nr<r && nc>=0 && nc<c && nmat[nr][nc]==-1){
                    nmat[nr][nc]=nmat[a][b]+1;
                    q.push({nr,nc});
                }
            }
        }
        return nmat;

    }
};