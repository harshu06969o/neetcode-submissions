class Solution {
public:
    static bool compare ( auto &a , auto & b){
          return a[1]< b[1];
    }
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        sort( intervals.begin(), intervals.end());
        vector<vector<int>> result;
        int ind =0;
        int lastEnd = -1;
        while( ind< intervals.size()){
            if( intervals[ind][0] > lastEnd){
                result.push_back( intervals[ind]);
                lastEnd = result.back()[1];
            }
            else{
                result.back()[0]= min( result.back()[0],intervals[ind][0]);
                result.back()[1] = max( result.back()[1], intervals[ind][1]);
                lastEnd = result.back()[1];
                  
            }
            ind++;
            
        }
        return result;

        
    }
};
