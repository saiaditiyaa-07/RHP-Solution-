class Solution {
public:
    void bt(int i,map<char,string> mp,string digits,vector<string> &ans,string &s){
        if(i==digits.size()){
            ans.push_back(s);
        }
        //cout<<mp[digits[i]]<<" ";
            for(int j=0;j<mp[digits[i]].size();j++){
                s.push_back(mp[digits[i]][j]);
                bt(i+1,mp,digits,ans,s);
                s.pop_back();
            }
       

    }
    vector<string> letterCombinations(string digits) {
        vector<string> ans;
        map<char,string> mp;
        mp['2']="abc";
        mp['3']="def";
        mp['4']="ghi";
        mp['5']="jkl";
        mp['6']="mno";
        mp['7']="pqrs";
        mp['8']="tuv";
        mp['9']="wxyz";
        string s="";
        bt(0,mp,digits,ans,s);
        return ans;

    }
};