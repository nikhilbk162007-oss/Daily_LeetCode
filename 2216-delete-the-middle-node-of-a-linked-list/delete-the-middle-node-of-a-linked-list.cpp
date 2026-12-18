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
    ListNode* deleteMiddle(ListNode* head) {
        int cnt = 0;
        ListNode* temp = head;

        while(temp != NULL){
            cnt++;
            temp = temp->next;
        }

        if(cnt==1){
            return NULL;
        }

        if(cnt==2){
            ListNode* del2 = head->next;
            head->next = NULL;
            delete del2;

            return head;
        }

        int pos = cnt/2;

        ListNode* temp1 = head;
        for(int i=0;i<pos-1;i++){
            temp1 = temp1->next;
        }

        ListNode* del = temp1->next;
        temp1->next = del->next;
        delete del;

        return head;
    }
};