class Solution {
public:
    long long countfunc(int mid, int m, int n){
        long long count=0;
        for(int i=1;i<=m;i++){
            count+=min(n,mid/i);
        }
        return count;
    }
    int findKthNumber(int m, int n, int k) {
        long long low=1,high=m*n;
        while(low<=high){
            long long mid=low+(high-low)/2;
            long long count = countfunc(mid,m,n);
            if(count>=k){
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return low;
    }
};