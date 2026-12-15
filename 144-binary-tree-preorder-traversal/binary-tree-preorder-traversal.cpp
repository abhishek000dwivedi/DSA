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
        vector<int> preorder;
    vector<int> preorderTraversal(TreeNode* root) {
        
        TreeNode* node= root;


       if(node){
        preorder.push_back(node->val);
        preorderTraversal(node->left);
        preorderTraversal(node->right);
       }
       
    return preorder;

    }
};