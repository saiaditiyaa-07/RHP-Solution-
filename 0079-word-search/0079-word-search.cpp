class Solution {
public:
    vector<vector<int>> dir={{0,1},{1,0},{-1,0},{0,-1}};
    bool dfs(int i,int j,int r,int c,vector<vector<char>>& board, string &word,vector<vector<bool>> &vis,int cnt){
        if(cnt==word.size()-1){
            return true;
        }
        cnt+=1;
        for(int k=0;k<4;k++){
            int nr=i+dir[k][0];
            int nc=j+dir[k][1];
            if(nr>=0 && nr<r && nc>=0 && nc<c && !vis[nr][nc] && board[nr][nc]==word[cnt]){
                vis[nr][nc]=true;
                if(dfs(nr,nc,r,c,board,word,vis,cnt)){
                    return true;
                }
                vis[nr][nc]=false;
            }
        }
        
        return false;
    }
    bool exist(vector<vector<char>>& board, string word) {
        int r=board.size();
        int c=board[0].size();
        vector<vector<bool>> vis(r,vector<bool>(c,false));
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(board[i][j]==word[0]){
                    vis[i][j]=true;
                    if(dfs(i,j,r,c,board,word,vis,0)){
                        return true;
                    }
                    vis[i][j]=false;
                }
            }
        }
        return false;
    }
};