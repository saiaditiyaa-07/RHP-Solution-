class Solution {
public:
    void dfs(int idx,vector<vector<int>> &ans,vector<int>& res,vector<int> &can,int tar){
        if(tar==0){
            ans.push_back(res);
            return;
        }
        if(tar<0){
            return;
        }
        if(tar>0){
            for(int i=idx;i<can.size();i++){
                res.push_back(can[i]);
                dfs(i,ans,res,can,tar-can[i]);
                res.pop_back();
            }
            
        }
    }
    vector<vector<int>> combinationSum(vector<int>& can ,int target) {
        vector<vector<int>> ans;
        vector<int> res;
        dfs(0,ans,res,can,target);
        return ans;
    }
};