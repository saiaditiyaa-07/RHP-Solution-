class Solution {
public:
    string shiftingLetters(string s, vector<int>& shifts) {
        vector<long long int> psum(s.size());
        psum[s.size()-1]=shifts[s.size()-1];
        for(long long int i =shifts.size()-2;i>=0;i--){
            psum[i]=psum[i+1]+shifts[i];
        }
        for(int i=0;i<s.size();i++){
            s[i]=(((s[i]-'a') + psum[i])%26)+'a';
        }
        return s;
    }
};