class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n=isConnected.size();
        queue<int>q;
        vector<int>vis(n,0);
        int count=0;
        for(int start=0;start<n;start++){
        if(vis[start]==1) continue;
        if(vis[start]==0) count++;
        q.push(start);
        vis[start]=1;
        while(!q.empty()){
            int node=q.front();
            q.pop();
            for(int j=0;j<n;j++){
                if(isConnected[node][j]==1 && vis[j]==0){
                    vis[j]=1;
                    q.push(j);
                }
            }
        }

      }
      return count;

    }
};