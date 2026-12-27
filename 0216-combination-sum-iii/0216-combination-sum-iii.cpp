class Solution {
public:
    void dfs(int strt,int k,int n,vector<vector<int>> &ans,vector<int> &res){
        if(n==0 && res.size()==k){
            ans.push_back(res);
            return;
        }

        if( res.size()>k || strt>9){
            return;
        }
        if(n>0){
                res.push_back(strt);
                dfs(strt+1,k,n-strt,ans,res);
                res.pop_back();
                dfs(strt+1,k,n,ans,res);
            }
        }
    
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> res;
        dfs(1,k,n,ans,res);
        return ans;
    }
};