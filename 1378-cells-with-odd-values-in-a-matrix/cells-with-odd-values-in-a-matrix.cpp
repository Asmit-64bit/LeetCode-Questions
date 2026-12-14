class Solution {
public:
    int oddCells(int m, int n, vector<vector<int>>& indices) {
        int x = indices.size();
        vector<int> a(m, 0);
        vector<int> b(n, 0);
        for (int i = 0; i < x; i++) {
            a[indices[i][0]]++;
            b[indices[i][1]]++;
        }
        int e = 0, f = 0;
        for (int i = 0; i < m; i++) {
            if(a[i]%2==1){
                e++;
            }
        }
        for (int i = 0; i < n; i++) {
            if(b[i]%2==1){
                f++;
            }
        }
        return abs(e*n+f*m-2*e*f);
    }
};