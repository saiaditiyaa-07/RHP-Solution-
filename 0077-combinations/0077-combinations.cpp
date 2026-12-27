class Solution {
public:
    void dfs(int strt,vector<int> &res,vector<vector<int>> &ans,int n,int k){
        if(res.size()==k){
            ans.push_back(res);
            return;
        }
        for(int i=strt;i<=n;i++){
            res.push_back(i);
            dfs(i+1,res,ans,n,k);
            res.pop_back();
        }
        
    }
    vector<vector<int>> combine(int n, int k) {
        vector<vector<int>> ans;
        vector<int> res;
        dfs(1,res,ans,n,k);
        return ans;
    }
};