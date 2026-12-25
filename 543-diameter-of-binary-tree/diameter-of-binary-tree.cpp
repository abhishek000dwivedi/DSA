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
    
    int height(TreeNode* root){
        TreeNode* node=root;
        if(node==nullptr) return 0;
        
        return 1+max(height(node->left),height(node->right));
    }

    int diameterOfBinaryTree(TreeNode* root) {
        
        TreeNode* node= root;
        int depthL=0;
        int depthR=0;
        if(node==nullptr) return 0;

        // int L = height(node->left);
        // int R = height(node->right);

        // depthL= 1+L;
        // depthR= 1+R;

        return max({(height(node->left)+height(node->right)),diameterOfBinaryTree(node->left),diameterOfBinaryTree(node->right)});

    }
};