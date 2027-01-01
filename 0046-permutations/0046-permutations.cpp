class Solution {
public:
    void bt(int idx,vector<vector<int>> &ans,vector<int> &res,vector<bool> &vis,vector<int> &nums){
        if(idx==nums.size()){
            ans.push_back(res);
            return;
        }
        for(int k=0;k<nums.size();k++){
            if(!vis[k]){
                res.push_back(nums[k]);
                vis[k]=true;
                bt(idx+1,ans,res,vis,nums);
                vis[k]=false;
                res.pop_back();
            }
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans;
        vector<int> res;
        vector<bool> vis(nums.size(),false);
        bt(0,ans,res,vis,nums);
        return ans;
    }
};