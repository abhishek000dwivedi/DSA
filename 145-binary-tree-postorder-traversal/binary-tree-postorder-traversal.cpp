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
        stack<TreeNode*> st1;
        stack<TreeNode*> st2; 
        
        if(root==nullptr) return postorder;

        st1.push(node);       
        

        while(!st1.empty()){

            node= st1.top();

            st1.pop();
            st2.push(node);
            
            if(node->left != NULL) st1.push(node->left);
            if(node->right != NULL) st1.push(node->right);
      
        }

        while(!st2.empty()){
            node= st2.top();
            st2.pop();
            postorder.push_back(node->val);
        }

        return postorder;
    }
};