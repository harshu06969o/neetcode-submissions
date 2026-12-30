/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        ListNode* finalSum = new ListNode ( -1);
        ListNode* sumNode = finalSum;
        
        int carry =0;
        ListNode* currNode1 = l1;
        ListNode* currNode2 = l2;
         while( currNode1 != nullptr && currNode2 != nullptr){
            int sum  = currNode1 -> val + currNode2 -> val;
            sum += carry;
            carry = sum /10;
            ListNode* temp = new ListNode ( sum%10);
            sumNode->next = temp;
            sumNode = sumNode->next;
            currNode1 = currNode1->next;
            currNode2 = currNode2->next;


             
         }
          while( currNode1 != nullptr){
            int sum = currNode1->val;
            sum+= carry;
            carry = sum/10;
            ListNode* temp = new ListNode ( sum%10);
            sumNode->next = temp;
            sumNode = sumNode->next;
            currNode1 = currNode1->next;

              
          }
           while( currNode2 != nullptr){
            int sum = currNode2->val;
            sum+= carry;
            carry = sum/10;
            ListNode* temp = new ListNode ( sum%10);
            sumNode->next = temp;
            sumNode = sumNode->next;
            currNode2 = currNode2->next;

              
          }
          if( carry) sumNode->next = new ListNode( carry);
          return finalSum->next;

        
    }
};
