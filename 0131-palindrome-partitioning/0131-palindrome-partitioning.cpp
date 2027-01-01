class Solution {
public:
    bool pl(string s){
        int l=0,r=s.size()-1;
        while(l<r){
            if(s[l]==s[r]){
                l++;
                r--;
            }else{
                return false;
            }
        }
        return true;
    }
    void bt(int idx,vector<vector<string>> &ans,vector<string> &res ,string s){
        if(idx==s.size()){
            ans.push_back(res);
            return;
        }
        for(int k=idx;k<s.size();k++){
            string curr=s.substr(idx,k-idx+1);
            cout<<curr<<" ";
            if(pl(curr)){
                res.push_back(curr);
                bt(k+1,ans,res,s);
                res.pop_back();
            }
        }

    }
    vector<vector<string>> partition(string s) {
        vector<vector<string>> ans;
        vector<string> res;
        bt(0,ans,res,s);
        return ans;
    }
};