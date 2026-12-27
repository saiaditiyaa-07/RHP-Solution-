class Solution {
public:
    int sum=0;
    void bt(int i,vector<int> &curr,vector<int> &nums){
        if(i==nums.size()){
            int an=0;
            for(int cr : curr){
                an^=cr;
            }
            sum+=an;
            return;
        }
        curr.push_back(nums[i]);
        bt(i+1,curr,nums);
        curr.pop_back();
        bt(i+1,curr,nums);
    }
    int subsetXORSum(vector<int>& nums) {
        vector<int> curr;
        bt(0,curr,nums);
        return sum;
    }
};