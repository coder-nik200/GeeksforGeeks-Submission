/* Structure of a Binary Search Tree node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = right = nullptr;
    }
}; */

class Solution {
  public:
    Node *prev = nullptr;

    bool isBST(Node *root) {
      if (root == nullptr)
        return true;

      if (!isBST(root->left))
        return false;

      if (prev != nullptr && prev->data >= root->data)
        return false;

      prev = root;

      return isBST(root->right);
    }
};