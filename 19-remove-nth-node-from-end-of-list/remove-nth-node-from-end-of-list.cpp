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
        int cnt = 0;

        while(temp != NULL){
            temp = temp->next;
            cnt++;
        }

        int pos = cnt-n+1;
        if(pos == 1){
            ListNode* temp2 = head;
            head = head->next;
            delete temp2;
            return head;
        }
        int cnt1 = 1;

        ListNode* temp1 = head;
        while(cnt1 != pos-1){
            temp1 = temp1->next;
            cnt1++;
        }

        ListNode* del = temp1->next;
        temp1->next = del->next;
        delete del;

        return head;
    }
};