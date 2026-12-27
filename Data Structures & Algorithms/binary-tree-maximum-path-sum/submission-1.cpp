/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    int calcMaxSum( TreeNode* root, int &ans){
        if( !root) return 0;
         int lh = calcMaxSum( root->left, ans);
         int rh = calcMaxSum( root->right, ans);
         ans =   max( ans , root->val+ lh+rh);
         return max( 0, root->val + max( lh,rh));
    }
    int maxPathSum(TreeNode* root) {
         int ans =INT_MIN;
         calcMaxSum( root, ans);
         return ans;


    }
};
