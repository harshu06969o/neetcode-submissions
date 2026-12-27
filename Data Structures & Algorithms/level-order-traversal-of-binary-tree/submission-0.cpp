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
    vector<vector<int>> levelOrder(TreeNode* root) {
        
        vector<vector<int>>ans;
        if(!root) return ans;
        queue<TreeNode*>levelQueue;
        levelQueue.push(root);
        while(!levelQueue.empty()){
            int currSize = levelQueue.size();
             vector<int>temp;
            for( int i =0; i<currSize; i++){
                TreeNode* node = levelQueue.front();
                levelQueue.pop();
                temp.push_back(node->val);
                if( node->left) levelQueue.push(node->left);
                if( node->right) levelQueue.push(node->right);

            }
            ans.push_back(temp);
        }
         return  ans;


        
    }
};
