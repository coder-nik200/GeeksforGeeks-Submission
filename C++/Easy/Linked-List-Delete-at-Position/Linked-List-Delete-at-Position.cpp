/* Structure of a Linked List node
class Node {
public:
    int data;
    Node* next;
    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }
};*/

class Solution {
  public:
    Node *deleteNode(Node *head, int x) {
      if (head == nullptr)
        return nullptr;

      Node *temp = head;
      Node *prev = nullptr;
      int count = 1;

      // If the first node needs deletion
      if (x == 1) {
        head = head->next;
        delete temp;
        return head;
      }

      while (temp != nullptr && count < x) {
        prev = temp;
        temp = temp->next;
        count++;
      }

      // Value not found
      if (temp == nullptr)
        return head;

      prev->next = temp->next;
      delete temp;

      return head;
    }
};