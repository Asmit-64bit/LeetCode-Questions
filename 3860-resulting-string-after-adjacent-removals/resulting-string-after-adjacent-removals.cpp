class Solution {
public:
    string resultingString(string s) {
        int k=0;
        for(char x: s){
            if(k>0 && (abs(s[k-1]-x)==1 || abs(s[k-1]-x)==25)){
                k--;
            }
            else{
                s[k++]=x;
            }
        }
        s.resize(k);
        return s;
    }
};