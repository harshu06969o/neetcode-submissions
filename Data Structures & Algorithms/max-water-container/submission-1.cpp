class Solution {
public:
    int maxArea(vector<int>& heights) {
          int leftIndex =0;
          int rightIndex = heights.size()-1;
          int maxWater =0;
          while( leftIndex< rightIndex){
            int possibleHeight = min( heights[leftIndex], heights[rightIndex]);
            int currentCapacity = ( rightIndex-leftIndex) * possibleHeight ;
            maxWater =  max( maxWater, currentCapacity);
            if( heights[leftIndex]< heights[rightIndex]){
                leftIndex++;
            } 
            else {
                rightIndex--;
            }


          }
           return maxWater;

        
    }
};
// Time complexity: 0(n);
//Space complexity: 0(1)
