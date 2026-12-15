/* Structure of Binary Tree Node
class Node {
  public:
    int data;
    Node* left;
    Node* right;

    // Constructor
    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    vector<int> levelOrder(Node *root) {
        // code here
        vector<int> ans;
        if(!root) return {};
        
        queue<Node*> q;
        q.push(root);
        
        while(!q.empty()){
            Node* child = q.front();
            ans.push_back(child -> data);
            q.pop();
            
            if(child -> left) q.push(child -> left);
            if(child -> right) q.push(child -> right);
            
        }
        return ans;
        
    }
};