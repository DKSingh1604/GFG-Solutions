/* Structure of Binary Tree Node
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
    void inorderTraversal(Node* root, vector<int> &ans){
        
        if(!root) return;
        
        // L N R
        inorderTraversal(root -> left, ans);
        ans.push_back(root -> data);
        inorderTraversal(root -> right, ans);
    }
    vector<int> inOrder(Node* root) {
        // code here
        vector<int> ans;
        inorderTraversal(root, ans);
        return ans;
        
    }
};