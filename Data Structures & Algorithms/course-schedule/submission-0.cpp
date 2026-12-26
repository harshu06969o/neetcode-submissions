class Solution {
public:
    bool canFinish(int numCourses, vector<vector<int>>& prerequisites) {
        vector<vector<int>> adjMat ( numCourses);
        for( int i =0; i< prerequisites.size();i++){
              adjMat[prerequisites[i][1]].push_back(prerequisites[i][0]);

        }
      
      vector<int>inDegree(numCourses,0);
      for( int i =0;i<numCourses;i++){
        for( auto it: adjMat[i]){
            inDegree[it]++;
        }
      }
      queue<int>q;
      for( int i =0; i<numCourses;i++){
        if( inDegree[i]==0) q.push(i);
      }
      vector<int>topoArray;
      while(!q.empty()){
         int node = q.front();
         q.pop();
         topoArray.push_back(node);

         for( auto it : adjMat[node]){
             inDegree[it]--;
             if( inDegree[it]==0) q.push( it);

         }
      }
      if( topoArray.size() < numCourses) return false;
      return true;

        
    }
};
