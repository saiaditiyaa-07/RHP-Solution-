class Solution {
public:
    set<vector<int>> st;
    void dfs(int idx,vector<vector<int>> &ans,vector<int> &res,vector<int> &nums){
        if(idx==nums.size()){
            st.insert(res);
            return;
        }
        res.push_back(nums[idx]);
        dfs(idx+1,ans,res,nums);
        res.pop_back();
        dfs(idx+1,ans,res,nums);

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<vector<int>> ans;
        vector<int> res;
        dfs(0,ans,res,nums);
        ans.assign(st.begin(),st.end());
        return ans;
    }
};