class Solution {
public:
    
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int m=image.size();
        int n=image[0].size();
        queue<pair<int,int>>q;
        int orgColor=image[sr][sc];
        if(orgColor == color) return image;
        image[sr][sc]=color;
        q.push({sr,sc});
        
        int r[]={-1,0,1,0};
        int c[]={0,1,0,-1};
        while(!q.empty()){
            int row=q.front().first;
            int col=q.front().second;
            q.pop();
            for(int i=0;i<4;i++){
                int nr=row+r[i];
                int nc=col+c[i];
                if(nr<m && nr>=0 && nc<n&&nc>=0 && image[nr][nc]==orgColor){
                    image[nr][nc]=color;
                    q.push({nr,nc});
                }
            }
        }
        return image;
    }
};