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

    vector<int> ans;
    int level=0;

    vector<int> rightSideView(TreeNode* root) {

        TreeNode* node= root;
        if(root==nullptr) return {};

        if(level==ans.size())  ans.push_back(node->val);
        
        level++;
        if(node->right) rightSideView(node->right);
        if(node->left) rightSideView(node->left);
        level--;

        return ans;
    }
};