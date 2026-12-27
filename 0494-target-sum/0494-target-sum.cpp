class Solution {
public:
    void dfs(int idx,vector<int> &nums,int tar,int &cnt){
        if(idx==nums.size() && tar==0){
            cnt+=1;
            return;
        }
        if(idx==nums.size()){
            return;
        }
        dfs(idx+1,nums,tar+nums[idx],cnt);
        
        dfs(idx+1,nums,tar-nums[idx],cnt);
    }
    int findTargetSumWays(vector<int>& nums, int target) {
       // vector<int> res;
        int cnt=0;
        dfs(0,nums,target,cnt);
        return cnt;
    }
};