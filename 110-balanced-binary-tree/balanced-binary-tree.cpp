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
        if(root==nullptr) return 0;
        return 1+ max(height(root->left),height(root->right));
    }

    bool isBalanced(TreeNode* root) {
        int L=0;
        int R=0;
        int depth=0;
        TreeNode* node = root;
       

        if(node==nullptr) return true;

        

       if(node->left)  L= height(node->left);
       if(node->right)  R= height(node->right);

        depth= abs(L-R);
        if(depth >1) return false; 
        
        return isBalanced(node->left) && isBalanced(node->right);

    }
};