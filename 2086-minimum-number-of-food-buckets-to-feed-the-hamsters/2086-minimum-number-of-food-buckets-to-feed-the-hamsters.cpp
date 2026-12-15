class Solution {
public:
    int minimumBuckets(string h) {
        int n=h.size();
        int c=0;
        for(int i=0;i<h.size();i++){
            if(h[i]!='H'){
                continue;
            }
            if(i>0 && h[i-1]=='h' ){
                continue;
            }
            if(i+1<n && h[i+1]=='.'){
                h[i+1]='h';
                c++;
            }else if(i>0 && h[i-1]=='.'){
                h[i-1]='h';
                c++;
            }
            else{
                return -1;
            }
        }
        return c;
    }
};