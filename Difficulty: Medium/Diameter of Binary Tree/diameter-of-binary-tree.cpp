/* Structure of binary tree Node 
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    int height(Node* root){
        
        if(!root) return -1;
        
        int leftHeight = height(root -> left);
        int rightHeight = height(root -> right);
        
        return 1 + max(leftHeight, rightHeight);
    }
    int diameter(Node* root) {
        
        if(!root) return 0;
        
        int lHeight = height(root -> left);
        int rHeight = height(root -> right);
        
        int cDia = lHeight + rHeight + 2;
        
        int lDia = diameter(root -> left);
        int rDia = diameter(root -> right);
        
        return max({cDia, lDia, rDia});
    }
};