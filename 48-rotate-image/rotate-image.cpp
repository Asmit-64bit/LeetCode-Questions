class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n=matrix.size(),d=n/2;
        for(int i=0;i<d;i++){
            int l=n-2*i-1,op=n-i-1;
            for(int j=0;j<l;j++){
                int temp=matrix[i][i+j];
                matrix[i][i+j]=matrix[op-j][i];
                matrix[op-j][i]=matrix[op][op-j];
                matrix[op][op-j]=matrix[i+j][op];
                matrix[i+j][op]=temp;
            }
        }
    }
};