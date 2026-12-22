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
    int depth=0;
    int maxDepth(TreeNode* root) {
        
        if(root==nullptr) return 0;
        TreeNode* node= root;
        // if(node==nullptr) return depth;


        return max(1+maxDepth(node->left),1+maxDepth(node->right));
        
    
    }
};