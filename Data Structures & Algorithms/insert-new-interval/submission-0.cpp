class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
        vector<vector<int>> finalIntervals;
        int ind =0;
        while( ind < intervals.size() && intervals[ind][1]<newInterval[0]){
            finalIntervals.push_back( intervals[ind]);
            ind++;
        }
         int minStart = newInterval[0];
         
         int maxEnd = newInterval[1];
        while( ind < intervals.size() && intervals[ind][0] <= newInterval[1]){
            minStart = min( minStart, intervals[ind][0]);
            maxEnd = max( maxEnd, intervals[ind][1]);
            ind++;
            
        }
        finalIntervals.push_back( {minStart, maxEnd});
        while( ind<intervals.size()){
             finalIntervals.push_back( intervals[ind]);
             ind++;
        }
        return finalIntervals;


        
    }
};
