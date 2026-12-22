class Solution {
public:
    vector<vector<int>> onesMinusZeros(vector<vector<int>>& grid) {
        int r=grid.size();
        int c=grid[0].size();
        vector<int> rarr(r),carr(c);
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                if(grid[i][j]==1){
                    rarr[i]++;
                    carr[j]++;
                }
            }
        }
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                grid[i][j]=rarr[i]+carr[j]-(r-rarr[i])-(c-carr[j]);
            }
        }
        return grid;
    }
};