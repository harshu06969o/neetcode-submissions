class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> product(nums.size(),1);
         int mul =1;
        for( int i =0;i<nums.size();i++){
            product[i]*=mul;
            mul*=nums[i];
        }
         mul=1;
        for( int j = nums.size()-1;j>=0;j--){
            product[j]*=mul;
            mul*=nums[j];

        }
         return product;

    }
};
// Time complexity: 0(n) + 0(n) = 0(n)
//Space complexity: 0(n)