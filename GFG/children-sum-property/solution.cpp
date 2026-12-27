/* Structure of a Tree Node
class Node {
  public:
    int data;
    Node* left, *right;
    Node(int data) {
        data = data;
        left = right = nullptr;
    }
};
*/

class Solution {
  public:
    bool isSumProperty(Node *root) {
        // code here
        Node* node= root;
        if(node==nullptr) return true;
        
        // if((node->left==nullptr && node->right != nullptr)||(node->right==nullptr && node->left != nullptr)) return false;
        
        if(node->left==nullptr && node->right != nullptr){
            if(node->right->data != node->data) return false;
        }

       else if(node->right==nullptr && node->left != nullptr){
            if(node->left->data != node->data) return false;
        }        
        
    else    if(node->left==nullptr && node->right == nullptr) return true;
        
    else    if(node->left->data + node->right->data != node->data) return false;
        
        return isSumProperty(node->left) && isSumProperty(node->right); 
        
    }
};
