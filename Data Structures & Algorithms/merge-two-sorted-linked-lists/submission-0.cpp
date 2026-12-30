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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* head = new ListNode (-1);
        ListNode* currHead = head;
        ListNode* currNode1 = list1;
        ListNode* currNode2 = list2;
        while( currNode1 != nullptr && currNode2 != nullptr){
             if( currNode1->val <= currNode2->val){
                 head->next = new ListNode (currNode1->val);
                  head = head->next;
                  currNode1= currNode1->next;
             }
             else {
                 head->next = new ListNode ( currNode2->val);
                  head = head->next;
                  currNode2= currNode2->next;

                
             }

        }
         if( currNode1){
             while(currNode1 != nullptr) {
                head->next = new ListNode ( currNode1->val);
                  head = head->next;
                  currNode1= currNode1->next;

             }
         }
         if( currNode2){
            while(currNode2 != nullptr) {
            head->next = new ListNode ( currNode2->val);
                  head = head->next;
                  currNode2= currNode2->next;}


         }
         return currHead->next;
        
    }
};
