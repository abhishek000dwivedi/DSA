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
    int maxi=0; 
    
    int height(TreeNode* root){
        TreeNode* node=root;
        if(node==nullptr) return 0;
        int L = height(node->left);
        int R = height(node->right);

        maxi= max(maxi,L+R);
        
        return 1+max(L,R);
    }

    int diameterOfBinaryTree(TreeNode* root) {
        
        TreeNode* node= root;
        

        if(node==nullptr) return 0;
        
        height(node);
        return maxi;

    }
};