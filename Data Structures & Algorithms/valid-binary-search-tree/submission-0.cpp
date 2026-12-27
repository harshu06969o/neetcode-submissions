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
     bool checkValidBST( TreeNode* root, long long max_value, long long min_value){
          if( !root) return true;
         if( root->val >= max_value || root->val <= min_value) return false;
        else return ( checkValidBST( root->left, root->val, min_value ) && checkValidBST( root->right, max_value, root->val));
     }
    bool isValidBST(TreeNode* root) {
         return checkValidBST( root, LLONG_MAX,LLONG_MIN);

        
    }
};
