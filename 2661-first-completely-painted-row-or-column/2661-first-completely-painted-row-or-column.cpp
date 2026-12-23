class Solution {
public:
    int firstCompleteIndex(vector<int>& arr, vector<vector<int>>& mat) {
        map<int,pair<int,int>> mp;
        int r=mat.size();
        int c=mat[0].size();
        for(int i=0;i<r;i++){
            for(int j=0;j<c;j++){
                mp[mat[i][j]]=make_pair(i,j);
            }
        }
        vector<int> rsize(r),csize(c);
        int n=arr.size();
        for(int i=0;i<n;i++){
            if(mp.find(arr[i])==mp.end()){
                continue;
            }else{
                auto[a,b]=mp[arr[i]];
                rsize[a]++;
                csize[b]++;
               // cout<<rsize[a]<<" "<<csize[b]<<endl;
                if(rsize[a]==c || csize[b]==r){
                    return i;
                }
            }
        }

        return 0;
    }
};