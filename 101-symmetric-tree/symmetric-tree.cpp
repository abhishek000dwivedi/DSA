class Solution {
public:

    bool check(TreeNode* L, TreeNode* R) {

        if(L == nullptr && R == nullptr)
            return true;

        if(L == nullptr || R == nullptr)
            return false;

        if(L->val != R->val)
            return false;

        bool k = check(L->left, R->right);
        bool p = check(L->right, R->left);

        return k && p;
    }

    bool isSymmetric(TreeNode* root) {

        if(root == nullptr)
            return true;

        return check(root->left, root->right);
    }
};