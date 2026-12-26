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

    bool check(TreeNode* L, TreeNode*R){

        if(L==nullptr && R == nullptr) return true;
        if(L==nullptr || R== nullptr) return false;
       
        if(L->val!=R->val) return false;
        
         bool k = check(L->left,R->right);
        bool p = check(L->right,R->left);

        return k&&p;
    }

    bool isSymmetric(TreeNode* root) {
        
        TreeNode* node = root;
        if(node==nullptr) return true;

        
        TreeNode* L = node->left;
        TreeNode* R = node->right;

        

       return check (L,R);
        

    }
};