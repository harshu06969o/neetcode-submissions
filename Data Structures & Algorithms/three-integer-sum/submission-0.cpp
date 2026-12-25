class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        unordered_map<int,int> indexes;
        set<vector<int>> sumSet;
        for( int i =0;i<nums.size()-1;i++){
             indexes.clear();
            for( int j =i+1;j<nums.size();j++){
                int currSum = nums[i]+nums[j];
                int remSum = -1*currSum;
                if( indexes.find(remSum)!=indexes.end()){
                    vector<int> triplet = { nums[i],nums[j],remSum};
                    sort(triplet.begin(),triplet.end());
                    sumSet.insert(triplet);

                }
                indexes[nums[j]]=j;

            }
        }
        vector<vector<int>>result( sumSet.begin(),sumSet.end());
        return result;

        
    }
};
