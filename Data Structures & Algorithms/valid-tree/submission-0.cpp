class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
      vector<vector<int>> adjGraph ( n);
      for( int i =0;i<edges.size();i++){
         adjGraph[edges[i][0]].push_back(edges[i][1]);
         adjGraph[edges[i][1]].push_back(edges[i][0]);


      }
      queue<pair<int,int>> q;
      vector<int>vis( n,0);
      q.push({0,-1});
      vis[0]=1;
       
      while(!q.empty()){
           auto [ node , parent ] = q.front();
           q.pop();
           
           for( auto adjNode : adjGraph[node]){
               if(!vis[adjNode]){
                vis[adjNode]=1;
                q.push({adjNode,node});
               }
               else{
                 if(adjNode != parent) return false;
               }
              
           }
      }
       for( int i =0; i<n;i++){
        if( !vis[i]) return false;
       }
       return true;


    }
};
