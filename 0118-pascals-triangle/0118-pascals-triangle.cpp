class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        int n=numRows;
        vector<vector<int>> arr(n);
        for(int i=0;i<n;i++){
            for(int j=0;j<=i;j++){
                if(j==0 || j==i){
                    arr[i].push_back(1);
                }else{
                    arr[i].push_back(arr[i-1][j-1]+arr[i-1][j]);
                }
            }
        }
        return arr;
    }
};