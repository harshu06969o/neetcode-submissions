class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
         if( nums.size()<=1) return nums.size();
        unordered_set<int>ele ( nums.begin(),nums.end());
         int maxConsecutive=1;
        for( auto& x: ele){
             if( ele.find( x-1) == ele.end()){
                int cnt =1;
                int currNum =x;
                while( ele.find (currNum+1)!= ele.end()){
                     currNum++;
                    cnt++;
                }
                maxConsecutive= max( maxConsecutive,cnt);
             }
             
        }
         return maxConsecutive;
        

        
    }
};


