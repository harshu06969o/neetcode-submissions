class Solution {
public:
    int maxArea(vector<int>& heights) {
          int leftIndex =0;
          int rightIndex = heights.size()-1;
          int maxWater =0;
          while( leftIndex< rightIndex){
            int currentCapacity = ( rightIndex-leftIndex) * min( heights[leftIndex], heights[rightIndex]);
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
