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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        
        TreeNode* p1=p;
        TreeNode* p2=q;
        
        // if(p1==NULL && p2 != NULL) return false;
        // if(p2==NULL && p1 != NULL) return false;


    //  if(p1!=NULL && p2!=NULL) { 
    //      if(p1->val!=p2->val) return false;
    //  }
        queue<TreeNode*> P;
        queue<TreeNode*> Q;

        P.push(p1);
        Q.push(p2);

        while(!Q.empty()&& !P.empty()){

            int n =Q.size();

            for(int i =0; i<n; i++){
                p1= P.front();
                p2= Q.front();

                


               if(p1!=NULL && p2!=NULL) { 
                     if(p1->val!=p2->val) return false;
                }
                P.pop();
                Q.pop();

                // if(p1==nullptr) p.push(-1);
                // if(p2==nullptr) q.push(-1);
                if(p1== nullptr && p2== nullptr) continue;
                if(p1== nullptr && p2 != nullptr) return false;
                if(p1 != nullptr && p2 == nullptr) return false;
                
                else{
                P.push(p1->left);
                 P.push(p1->right);

                Q.push(p2->left);
                 Q.push(p2->right);
                }
            }           

        }
        return true; 

    }
};