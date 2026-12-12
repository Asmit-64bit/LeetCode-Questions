class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long n1=0, n2=0;
        for(long long x : nums){
            if(abs(x)>abs(n1)){
                n2=n1;
                n1=x;
            }
            else if(abs(x)>abs(n2)){
                n2=x;
            }
        }
        if(n1*n2<0){
            return n1*n2*-10e4;
        }
        else{
            return n1*n2*10e4;
        }
    }
};