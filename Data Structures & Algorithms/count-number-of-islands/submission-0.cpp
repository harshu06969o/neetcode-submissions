class Solution {
public:
    void bfs( int row , int col, vector<vector<bool>>&vis, vector<vector<char>>&grid){
        queue<pair<int,int>>landCoordinates;
        vis[row][col]=1;
        landCoordinates.push({row,col});
        int delRow[]= { -1,0,1,0};
        int delCol[]= { 0,1,0,-1};

         while( !landCoordinates.empty()){
             auto[currRow, currCol] = landCoordinates.front();
             landCoordinates.pop();
             for( int i =0;i<4;i++){
                 int nRow = currRow + delRow[i];
                 int nCol = currCol + delCol[i];
                 if( nRow>=0 && nRow< grid.size() && nCol >=0 && nCol < grid[0].size() && !vis[nRow][nCol] && grid[nRow][nCol] == '1'){
                    vis[nRow][nCol] = true;
                    landCoordinates.push({nRow,nCol});
                 }
             }


         }

    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size(), m = grid[0].size();
        
        int islands =0;
        vector<vector<bool>> vis( n, vector<bool>(m,false));
        for( int i =0;i<n;i++){
            for( int j =0;j<m;j++){
                 if( grid[i][j] == '1' && !vis[i][j]){
                    bfs( i, j, vis, grid);
                    islands++;
                 }
            }
        }
         return islands;



        
    }
};
