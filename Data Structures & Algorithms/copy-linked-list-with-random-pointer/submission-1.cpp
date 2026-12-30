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
        if( head == nullptr) return nullptr;
        Node* currNode = head;
        while (currNode != nullptr) {
            Node* temp = new Node(currNode->val);
            temp->next = currNode->next;
            currNode->next = temp;
            currNode = temp->next;
        }
        currNode = head;
        while (currNode != nullptr) {
            if (currNode->random != nullptr) {
                currNode->next->random = currNode->random->next;
            }
            currNode = currNode->next->next;
        }
        Node* newHead = head->next;
        Node* copyCurr = newHead;
        Node* orgCurr = head;

        while ( orgCurr != nullptr) {
            orgCurr ->next = copyCurr ->next;
            orgCurr = orgCurr->next;
           if( orgCurr!= nullptr){
            copyCurr->next = orgCurr->next;
            copyCurr = copyCurr->next;
           }
        }
        return newHead;
    }
};
