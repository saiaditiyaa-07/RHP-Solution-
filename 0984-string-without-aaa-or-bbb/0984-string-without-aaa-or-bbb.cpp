class Solution {
public:
    string strWithout3a3b(int a, int b) {
        int tot=a+b;
        string s="";
        int currl=-1;
        int sa=-1,sb=-1;
        for(int i=1;i<=tot;i++){
            if(sa%2!=0 && sb%2!=0){
                if(a>0 && a>b){
                    s+='a';
                    a--;
                    if(sa==-1){
                        sa+=2;
                    }else{
                        sa++;
                    }
                    currl=0;
                }
                else if(b>0){
                    s+='b';
                    b--;
                    if(sb==-1){
                        sb+=2;
                    }else{
                        sb++;
                    }
                    currl=1;
                }
            }else if(sa%2==0){
                sa=-1;
                s+='b';
                b--;
            }else if(sb%2==0){
                sb=-1;
                s+='a';
                a--;
            }
            
        }
        return s;
    }
};