class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        vector<int> res(n,INT_MAX);
        res[k-1]=0;
        map<int,vector<pair<int,int>>> mp;
        for(int i=0;i<times.size();i++){
            mp[times[i][0]].push_back(make_pair(times[i][1],times[i][2]));
        }
        queue<pair<int,int>> q;
        q.push({k,0});
        while(!q.empty()){
            auto [strt,cost] = q.front();
            q.pop();
            for(auto [dest,nc]:mp[strt]){
                if(cost+nc<res[dest-1]){
                    res[dest-1]=cost+nc;
                    q.push({dest,res[dest-1]});
                }
            }
        }
        int bal=0;
        for(int i=0;i<n;i++){
            if(res[i]==INT_MAX){
                return -1;
            }
            bal=max(bal,res[i]);
        }
        return bal;
        
    }
};