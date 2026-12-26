class Solution {
public:
     vector<int>delrow = { -1,0,1,0};
     vector<int>delcol ={ 0,1,0,-1};
    void bfs( queue<pair<int,int>>& oceanQ, vector<vector<bool>> &oceanVis,vector<vector<int>>& heights  ){
        while(!oceanQ.empty()){
            auto[ row, col] = oceanQ.front();
            oceanQ.pop();
            oceanVis[row][col]=1;
            for( int i =0;i<4;i++){
                int nrow = row + delrow[i];
                int ncol = col+ delcol[i];
                if( nrow >=0 && nrow< heights.size() && ncol >=0 && ncol < heights[0].size() && !oceanVis[nrow][ncol] && heights[nrow][ncol] >= heights[row][col]){
                    oceanQ.push({nrow,ncol});
                }
            }

        }
    }
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int rows = heights.size();
        int  cols = heights[0].size();
        queue<pair<int,int>> atlanticQ;
        queue<pair<int,int>> pacificQ;
        vector<vector<bool>>atlanVis(rows,vector<bool>(cols,0));
        vector<vector<bool>>pacificVis(rows,vector<bool>(cols,0));
        for( int r =0; r<rows ; r++){
             pacificQ.push({r,0});
             atlanticQ.push({r,cols-1});

        }
        for( int c =0; c< cols;c++){
            pacificQ.push({0,c});
            atlanticQ.push({rows-1,c});
        }
        bfs( atlanticQ, atlanVis, heights);
        bfs( pacificQ, pacificVis, heights );
        vector<vector<int>>ans;
        for ( int r=0; r<rows;r++){
            for( int c =0; c<cols;c++){
                if( atlanVis[r][c] && pacificVis[r][c]){
                    ans.push_back({r,c});
                }

            }
        }
        return ans;
        
    }
};
