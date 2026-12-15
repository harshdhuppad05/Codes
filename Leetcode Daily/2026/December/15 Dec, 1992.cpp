class Solution {
public:
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n = land.size();
        int m = land[0].size();
        vector<vector<int>>ans;
        vector<vector<int>>vis(n,vector<int>(m,0));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!vis[i][j]&&land[i][j]){
                    int sx=i;
                    int sy=j;
                    int ex=n-1;
                    int ey=m-1;
                    for(int a = sx;a<n;a++){
                        if(land[a][sy]!=1){
                            ex=a-1;
                            break;
                        }
                    }
                    for(int b=sy;b<m;b++){
                        if(land[sx][b]!=1){
                            ey=b-1;
                            break;
                        }
                    }
                    ans.push_back({sx,sy,ex,ey});
                    for(int a = sx;a<=ex;a++){
                        for(int b=sy;b<=ey;b++){
                            vis[a][b]=1;
                        }
                    }
                }
            }
        }
        return ans;
    }
};
