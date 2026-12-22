class Solution {
public:
    int numSpecial(vector<vector<int>>& mat) {
        int r=mat.size();
        int c=mat[0].size();
        vector<int> onerow(r),onecol(c);
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(mat[i][j]==1){
                    onerow[i]++;
                    onecol[j]++;
                }
            }
        }
        int cc=0;
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(mat[i][j]==1){
                    if(onerow[i]==1 && onecol[j]==1){
                        cc++;
                    }
                }
            }
        }      
        return cc;
    }
};