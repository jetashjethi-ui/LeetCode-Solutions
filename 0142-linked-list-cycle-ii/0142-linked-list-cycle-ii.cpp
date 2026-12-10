/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *detectCycle(ListNode *head) {
        if(head==nullptr||head->next==nullptr){return nullptr;}
        ListNode *s=head;
        ListNode *d=head;
        while(d!=nullptr&&d->next!=nullptr){
            d=d->next->next;
            s=s->next;
            if(s==d){break;}
        }
        if(s!=d){return nullptr;}
        while(head!=d){
            head=head->next;
            d=d->next;
        }
        return head;
    }
};