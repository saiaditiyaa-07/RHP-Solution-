class Solution {
public:
    void dfs(int strt,int k,int n,vector<vector<int>> &ans,vector<int> &res){
        
        if(n==0 && res.size()==k){
            ans.push_back(res);
            return;
        }

        if( res.size()>k){
            return;
        }
        if(n>0){
            for(int m=strt;m<=9;m++){
                res.push_back(m);
                dfs(m+1,k,n-m,ans,res);
                res.pop_back();
            }
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<vector<int>> ans;
        vector<int> res;
        dfs(1,k,n,ans,res);
        return ans;
    }
};