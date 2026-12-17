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
    int findheight(Node* root){
        if(!root) return -1;
        
        int lh = findheight(root -> left);
        int rh = findheight(root -> right);
        
        return 1 + max(lh, rh);
    }
    int diameter(Node* root) {
      
        if(!root) return 0;
        int maxi = INT_MIN;
        int leftHeight = findheight(root -> left);
        int rightHeight = findheight(root -> right);
        
        int cDia = leftHeight + rightHeight + 2;
        
        int lDia = diameter(root -> left);
        int rDia = diameter(root -> right);
        
        return max({cDia, lDia, rDia});
    }
};