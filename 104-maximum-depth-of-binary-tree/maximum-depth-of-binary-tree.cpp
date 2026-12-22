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
    
    int maxDepth(TreeNode* root) {

    TreeNode* node= root;    
    queue <TreeNode*> q;   
    q.push(node);
    int depth=0;
    if(node==nullptr) return 0;

    while(!q.empty()){
        
        int n = q.size();
        vector<int> temp;
 

        for(int i =0; i<n; i++){
           node= q.front();
            q.pop();
          if(node->left)  q.push(node->left);
          if(node->right)  q.push(node->right);

        }
        depth++;
    }    
    
        return depth;
    }
};