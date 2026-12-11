class Solution {
public:
    bool isSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();
        if (n > m) {
            return false;
        }
        int a=0,b=0;
        while(a<n && b<m){
            if(s[a]==t[b]){
                a++;
            }
            b++;
        }
        return a==n;
    }
};