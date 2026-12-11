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
        ListNode *temp=head;
        int cnt=0;
        while(temp){
            cnt++;
            temp=temp->next;
        }
        if(cnt==n){
            ListNode *temp=head;
            head=head->next;
            delete(temp);
            return head;
        }
        int nth=cnt-n;
        temp=head;
        while(temp){
            nth--;
            if(nth==0)break;
            temp=temp->next;
        }
        ListNode *temp2=temp->next;
        temp->next=temp->next->next;
        delete(temp2);
        return head;

        
    }
};
