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
    ListNode* rotateRight(ListNode* head, int k) {
        if(head == NULL){
    return head;
}

        int cnt=0;
        ListNode *temp=head;
        while(temp){
            cnt++;
            temp=temp->next;


        }
        int n=k%cnt;
        if(n == 0){
    return head;
}

        int m=cnt-n;
        temp=head;
        while(temp){
            m--;
            if(m==0)break;
            temp=temp->next;
        }
        ListNode *newhead=temp->next;
        temp->next=NULL;
        temp=newhead;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=head;
        return newhead;

        
    }
};
