class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        long long i=0,j=nums.size()-1;
        long long ans=1;
        int c=0;
        while(i<j){
            if(nums[i]<0) nums[i]=nums[i]*-1;
            if(nums[j]<0) nums[j]=nums[j]*-1;
            if(c==2){
                break;
            }
            if(nums[i]<nums[j]){
                ans=ans*nums[j];
                j--;
                c++;
            }else{
                ans=ans*nums[i];
                i++;
                c++;
            }
        }
        if(ans<0){
            return ans*(-1e5);
        }else if(ans>0){
            return ans*(1e5);
        }

        return 0;
        

    }
};