class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& op) {
        map<int,int> mp;
        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }
        int n=op.size();
        for(int i=0;i<n;i++){
            int idx=mp[op[i][0]];
            nums[idx]=op[i][1];
            mp.erase(mp.find(op[i][0]));
            mp[op[i][1]]=idx;
        }
        return nums;
    }
};