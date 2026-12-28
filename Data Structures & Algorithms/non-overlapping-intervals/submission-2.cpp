class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort( intervals.begin(), intervals.end(), []( auto & a , auto&b){
            return a[1] < b[1];
        } );
        int count =0;
        int ind =1;
         int lastEnd = intervals[0][1];
         while( ind < intervals.size()){
            if( intervals[ind][0] < lastEnd) count++;
            else {
                lastEnd = intervals[ind][1];
            }
            ind++;


         }
          return count;
        
    }
};
