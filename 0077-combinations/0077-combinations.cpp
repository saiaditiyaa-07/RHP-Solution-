class Solution {
public:
    void dfs(int strt,vector<int> &res,vector<vector<int>> &ans,int n,int k){
        if(res.size()==k){
            ans.push_back(res);
            return;
        }
        if(strt==n+1){
            return;
        }
        res.push_back(strt);
        dfs(strt+1,res,ans,n,k);
        res.pop_back();
        dfs(strt+1,res,ans,n,k);
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> ans;
        vector<int> res;
        dfs(1,res,ans,n,k);
        return ans;
    }
};