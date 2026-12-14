class Solution {
public:
    string replaceDigits(string s) {
        int sz=s.size();
        for(int i=0;i<sz;i++){
            if(i%2!=0){
                s[i]= ((s[i-1]-'a')+(s[i]-'0'))+'a';
            }
        }
        return s;
    }
};