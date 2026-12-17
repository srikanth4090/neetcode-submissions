/*
// Definition for a Node.
class Node {
public:
    int val;
    Node* next;
    Node* random;
    
    Node(int _val) {
        val = _val;
        next = NULL;
        random = NULL;
    }
};
*/

class Solution {
public:
    Node* copyRandomList(Node* head) {
        if (head == nullptr)
        {
            return nullptr;
        }

        Node* temp = head;
        while (temp != nullptr)
        {
            Node* nextnode = temp->next;
            temp->next = new Node(temp->val);
            temp->next->next = nextnode;
            temp = nextnode;
        }
        temp = head;
        Node* headcopy = head->next;
        
        while (temp != nullptr)
        {
            Node* nextnode = temp->next;
            nextnode->random = (temp->random == nullptr)? nullptr:temp->random->next;
            temp = nextnode->next; 
        }
        temp = head;
        
        while (temp != nullptr)
        {
            Node* nextnode = temp->next;
            temp->next = nextnode->next;
            nextnode->next = (temp->next == nullptr)? nullptr:temp->next->next;
            temp = temp->next; 
        }
        
        return headcopy;
    }
};
