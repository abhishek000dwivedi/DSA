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

    int maxi=INT_MIN;

    int height(TreeNode* root){

        TreeNode* node = root;

        if(node==nullptr) return 0;

        int L = height(node->left);
        int R= height(node->right);

        maxi=max(maxi, node->val + max(0,L) + max(0,R));

        return node->val + max({0,L,R});

    }


    int maxPathSum(TreeNode* root) {
        
        TreeNode* node = root;

        if(node==nullptr) return 0;

        height(node);

        return maxi;

    }
};