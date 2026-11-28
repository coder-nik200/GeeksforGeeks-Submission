/* Structure of a Binary Search Tree node
class Node {
public:
    int data;
    Node* left;
    Node* right;

    Node(int val) {
        data = val;
        left = nullptr;
        right = nullptr;
    }
}; */

class Solution {
  public:
    Node *findMin(Node *root) {
      while (root->left != nullptr) {
        root = root->left;
      }

      return root;
    }

    Node *delNode(Node *root, int x) {
      if (root == nullptr)
        return nullptr;

      if (x < root->data) {
        root->left = delNode(root->left, x);
      } else if (x > root->data) {
        root->right = delNode(root->right, x);
      } else {
        if (root->left == nullptr) {
          Node *rightNode = root->right;
          delete root;
          return rightNode;
        }

        else if (root->right == nullptr) {
          Node *leftNode = root->left;
          delete root;
          return leftNode;
        }

        Node *temp = findMin(root->right);
        root->data = temp->data;
        root->right = delNode(root->right, temp->data);
      }

      return root;
    }
};