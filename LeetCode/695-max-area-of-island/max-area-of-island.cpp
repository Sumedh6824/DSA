class Solution {
private:
    int bfs(int row,int col,vector<vector<int>>&grid,vector<vector<int>>&vis){
        vis[row][col] = 1;
        int n = grid.size();
        int m = grid[0].size();
        queue<pair<int,int>>q;
        int area = 1;
        q.push({row,col});
        int delrow[] = {0,-1,0,1};
        int delcol[] = {-1,0,1,0};
        while(!q.empty()){
            int r = q.front().first;
            int c = q.front().second;
            q.pop();
            for(int i = 0;i<4;i++){
                int nrow = r + delrow[i];
                int ncol = c + delcol[i];
                if(nrow >= 0 && nrow < n && ncol >=0 && ncol < m && grid[nrow][ncol] == 1 && !vis[nrow][ncol]){
                    q.push({nrow,ncol});
                    area++;
                    vis[nrow][ncol] = 1;
                }
            }
        }
        return area;
    }
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        int maxArea = 0;
        vector<vector<int>> vis(n,vector<int>(m,0));
        for(int i = 0;i<n;i++){
            for(int j = 0;j<m;j++){
                if(grid[i][j] == 1 && !vis[i][j]){
                    maxArea = max(maxArea,bfs(i,j,grid,vis));
                }
            }
        }
        if(maxArea != 0) return maxArea;
        return 0;
    }
};