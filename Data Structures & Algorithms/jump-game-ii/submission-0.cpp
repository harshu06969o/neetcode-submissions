class Solution {
public:
    int jump(vector<int>& nums) {
         int n = nums.size();
         if(n==1) return 0;
        int maxIndex =0;
        int ind =0;
         int jumps =0;
        while( ind < n){
            maxIndex = max( maxIndex, ind + nums[ind]);
            jumps++;
            if( maxIndex >= n-1) return jumps;
             int newMaxInd = maxIndex;
             int reqInd = ind;
             
            for( int j = ind+1; j<= maxIndex;j++){

                if( nums[j]+ j >= n-1){
                   reqInd =j;
                    break;
                }
                if( j + nums[j] > newMaxInd){
                    newMaxInd = j+nums[j];
                    reqInd = j;
                }


            }
            ind = reqInd;
            

        }
        return jumps;

        
    }
};
