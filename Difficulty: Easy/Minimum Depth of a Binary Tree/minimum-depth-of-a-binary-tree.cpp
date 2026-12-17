/* The Node structure is
struct Node
{
    int data;
    Node* left;
    Node* right;
}; */
class Solution {
  public:
    // lh = 2    rh = 1
    int minDepth(Node *root) {
      if (!root)
        return 0;

      // Leaf node
      if (!root->left && !root->right)
        return 1;

      int lh = INT_MAX;
      int rh = INT_MAX;

      if (root->left)
        lh = minDepth(root->left);

      if (root->right)
        rh = minDepth(root->right);

      return 1 + min(lh, rh);
    }
};