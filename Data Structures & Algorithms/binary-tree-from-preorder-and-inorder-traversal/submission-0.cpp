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
   TreeNode* buildPreorder( vector<int>&preorder, int preStart, int preEnd, vector<int>& inorder, int inStart, int inEnd, unordered_map<int,int>& inIndex)
   {
      if( inStart > inEnd || preStart > preEnd) return nullptr;
       TreeNode* root = new TreeNode ( preorder[preStart]);
       int inRoot = inIndex[preorder[preStart]];
       int numsLeft = inRoot-inStart;
       root->left = buildPreorder( preorder, preStart+1, preStart + numsLeft, inorder,inStart, inRoot-1, inIndex);
       root->right = buildPreorder( preorder, preStart + numsLeft + 1, preEnd, inorder, inRoot+1, inEnd, inIndex);
       return root;




      
   }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        unordered_map<int,int> inIndex;
        for( int i =0;i<inorder.size();i++){
             inIndex[inorder[i]]=i;
        }
         int n = preorder.size();
        return buildPreorder( preorder, 0, n-1, inorder,0,n-1,inIndex);
        
    }
};
