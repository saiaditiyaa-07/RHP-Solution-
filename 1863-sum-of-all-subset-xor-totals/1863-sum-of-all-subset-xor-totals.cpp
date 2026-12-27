class Solution {
public:
    void bt(int i,vector<int> &curr,vector<int> &nums,vector<vector<int>> &res){
        if(i==nums.size()){
            res.push_back(curr);
            return;
        }
        curr.push_back(nums[i]);
        bt(i+1,curr,nums,res);
        curr.pop_back();
        bt(i+1,curr,nums,res);
    }
    int subsetXORSum(vector<int>& nums) {
        vector<int> curr;
        vector<vector<int>> res;
        bt(0,curr,nums,res);
        int sum=0;
        for(auto i :res){
            int an=0;
            for(auto j:i){
                an^=j;
            }
            sum+=an;
        }
        return sum;
    }
};