class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
       
        set<vector<int>>uniqueTriplets;
        sort(nums.begin(),nums.end());
        for( int i =0;i<nums.size()-2;i++){
            int j = i+1;
            int k = nums.size()-1;
            while( j<k){
                int currentSum = nums[i]+ nums[j]+ nums[k];
                if( currentSum ==0){
                    vector<int>triplet = { nums[i],nums[j],nums[k]};
                    sort( triplet.begin(), triplet.end());
                    uniqueTriplets.insert( triplet);
                    j++;
                    k--;
                    
                        while( j<k && nums[j]==nums[j-1]) j++;
                        while( j<k && nums[k]==nums[k+1]) k--;
                    

                }
                else if( currentSum >0){
                    k--;
                }
                else {
                    j++;
                }
            }
           

            }
        
        vector<vector<int>>result( uniqueTriplets.begin(),uniqueTriplets.end());
        return result;

        
    }
};
