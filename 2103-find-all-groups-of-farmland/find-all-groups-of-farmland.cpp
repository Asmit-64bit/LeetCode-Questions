class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m=land.size();
        int n=land[0].size();
        vector<vector<int>> res;
        vector<vector<int>> seen(m,vector<int> (n,0));
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(land[i][j]==1 && seen[i][j]==0){
                    int r1=i,c1=j;
                    while(i+1<m && land[i+1][c1]==1){
                        i++;
                    }
                    while(j+1<n && land[r1][j+1]==1){
                        j++;
                    }
                    int r2=i,c2=j;
                    for(int k=r1;k<=r2;k++){
                        for(int l=c1;l<=c2;l++){
                            seen[k][l]=1;
                        }
                    }
                    res.push_back({r1,c1,r2,c2});
                    i=r1,j=c1;
                }
            }
        }
        return res;
    }
};