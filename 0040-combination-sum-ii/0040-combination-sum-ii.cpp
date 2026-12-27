class Solution {
public:
    //set<vector<int>> st;
    void dfs(int idx,vector<int> &res,vector<int> &can ,int tar,vector<vector<int>> &ans){
        if(tar==0){
            ans.push_back(res);
            return;
        }
        if(tar<0){
            return;
        }
        if(tar>0){
            for(int k=idx;k<can.size();k++){
                if(k>idx && can[k]==can[k-1]){
                    continue;
                }
                res.push_back(can[k]);
                dfs(k+1,res,can,tar-can[k],ans);
                res.pop_back();
            }
            
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& can, int tar) {
        //st.clear();
        vector<vector<int>> ans;
        vector<int> res;
        sort(can.begin(),can.end());
        dfs(0,res,can,tar,ans);
        //ans.assign(st.begin(),st.end());
        return ans;
    }
};