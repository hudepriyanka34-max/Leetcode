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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* temp = head;
        ListNode* temp1 = head;
        for(int i=0; i<n; i++){
            temp = temp->next;
        }
        if(temp == NULL){
            head = head->next;
            delete temp1;
            return head;
        }
        while(temp->next != NULL){
            temp = temp->next;
            temp1 = temp1->next;
        }

        if(temp1->next != NULL){
            ListNode* te = temp1->next;
            temp1->next = te->next;
            delete te;
        }
        return head;
    }
};