class Solution {
public:
int sumat4(int n) {
    int count=0;
    int sum=0;
    for(int i=1; i*i<=n;i++){
        if(n%i==0) {
            count++;
            sum+=i;
            if(i*i!=n){
                count++;
                sum+=n/i;
            }
            if(count>4) return 0;
        }
    }
    return count==4 ? sum : 0;
}
    int sumFourDivisors(vector<int>& nums) {
        int ans=0;
        for(int i=0;i<nums.size();i++){
            ans+=sumat4(nums[i]);
        }
        return ans;
    }
};