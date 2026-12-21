class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int m=grid.size();
        int n=grid[0].size();
        int fresh=0;
        int empty=0;
        queue<pair<pair<int,int>,int>>q;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]==2) q.push({{i,j},0});
                if(grid[i][j]==1) fresh++;
                if(grid[i][j]==0) empty++;
            }
        }
        if((n*m==empty)) return 0;

        int r[]={-1,0,1,0};
        int c[]={0,1,0,-1};
        int time=-1;
        while(!q.empty()){
            auto x=q.front();
            q.pop();
            int row=x.first.first;
            int col=x.first.second;
            time=x.second;
                if(grid[row][col]==2){
                    for(int i=0;i<4;i++){
                        int nr=row+r[i];
                        int nc=col+c[i];
                        if(nr<m &&nr>=0 &&nc<n&&nc>=0){
                            if(grid[nr][nc]==1){
                                grid[nr][nc]=2;
                                fresh--;
                                q.push({{nr,nc},time+1});
                            }
                        }

                    }
                }
            
        }
        if(fresh>0) return -1;
        else return time;

    }
};