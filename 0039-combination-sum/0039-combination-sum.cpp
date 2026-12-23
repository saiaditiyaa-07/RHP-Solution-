class Solution {
public:
    void dfs(int idx,vector<vector<int>> &ans,vector<int>& res,vector<int> &can,int tar){
        if(idx==can.size()){
            return;
        }
        if(tar==0){
            ans.push_back(res);
            return;
        }
        if(tar<0){
            return;
        }
        if(tar>0){
            res.push_back(can[idx]);
            dfs(idx,ans,res,can,tar-can[idx]);
            res.pop_back();
            dfs(idx+1,ans,res,can,tar);
        }
    }
    vector<vector<int>> combinationSum(vector<int>& can ,int target) {
        vector<vector<int>> ans;
        vector<int> res;
        dfs(0,ans,res,can,target);
        return ans;
    }
};