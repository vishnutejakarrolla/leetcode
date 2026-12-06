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
    ListNode* rev(ListNode* head){
        ListNode *pre = NULL;
        ListNode* front = NULL;
        ListNode* temp = head;

        while(temp!=NULL){
            front = temp->next;
            temp->next = pre;
            pre = temp;
            temp = front;
        }

        return pre;
    }
    ListNode* removeNthFromEnd(ListNode* head, int n) {
         head = rev(head);

        
        if (n == 1) {
            ListNode* del = head;
            head = head->next;
            delete del;
        } 
        else {
            ListNode* curr = head;
            for (int i = 1; i < n - 1; i++) {
                curr = curr->next;
            }
            ListNode* del = curr->next;
            curr->next = del->next;
            delete del;
        }

        
        head = rev(head);
        return head;
    }
};