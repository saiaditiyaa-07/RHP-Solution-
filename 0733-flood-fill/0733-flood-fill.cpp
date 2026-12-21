class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int r=image.size();
        int c=image[0].size();
        
        queue<pair<int,int>> q;
        q.push({sr,sc});
        vector<vector<bool>> vis(r,vector<bool>(c,false));
        vis[sr][sc]=true;
        int rc=image[sr][sc];
        if (rc == color) return image;
        while(!q.empty()){
            auto[fr,fc]=q.front();
            q.pop();
            image[fr][fc]=color;
            int dir[4][2]={{0,1},{0,-1},{1,0},{-1,0}};
            for(int k=0;k<4;k++){
                int nr=fr+dir[k][0];
                int nc=fc+dir[k][1];
                if(nr>=0 && nr<r && nc>=0 && nc<c && image[nr][nc]==rc && !vis[nr][nc]){
                    vis[nr][nc] = true;
                    q.push({nr,nc});
                }
            }
        }
        return image;
    }
};