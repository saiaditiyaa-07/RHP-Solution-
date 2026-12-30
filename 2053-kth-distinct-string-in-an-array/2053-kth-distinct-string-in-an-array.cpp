class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int> mp;
        for(int i=0;i<arr.size();i++){
             mp[arr[i]]++;
        }
        int cnt=1;
        vector<string> arrr;
        for(int i=0;i<arr.size();i++){
            if(mp[arr[i]]==1) {
                arrr.push_back(arr[i]);
            }
        }
        return (arrr.size()<k)?"":arrr[k-1];
        
    }
};