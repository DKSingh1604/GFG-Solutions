/* Structure of binary tree node
class Node {
public:
    int data;
    Node *left;
    Node *right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
};*/

class Solution {
  public:
    //O(n^2) O(h)
    // Returns the maximum sum from root to any descendant
    int maxDown(Node *root) {
      if (!root)
        return 0;

      int left = max(0, maxDown(root->left));
      int right = max(0, maxDown(root->right));

      return root->data + max(left, right);
    }
    int findMaxSum(Node *root) {

      if (!root)
        return INT_MIN;

      int left = max(0, maxDown(root->left));
      int right = max(0, maxDown(root->right));

      int throughRoot = root->data + left + right;

      return max({throughRoot, findMaxSum(root->left), findMaxSum(root->right)});
    }
};