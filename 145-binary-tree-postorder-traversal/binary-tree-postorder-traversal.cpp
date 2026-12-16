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
    vector<int> postorder;
    vector<int> postorderTraversal(TreeNode* root) {
        
        TreeNode* node= root;
        if(node!=nullptr){ 
        postorderTraversal(node->left);
        postorderTraversal(node->right);
        postorder.push_back(node->val);
        }
        return postorder;
    }
};