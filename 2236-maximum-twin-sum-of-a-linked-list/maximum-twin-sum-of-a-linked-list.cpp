
class Solution {
public:
    ListNode* reverse(ListNode* head) {
        ListNode* prev=nullptr;
        ListNode* curr=head;
        ListNode* next;
        while(curr!=nullptr){
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
    return prev;
    }
    int pairSum(ListNode* head) {
        ListNode* tempa =head;
        ListNode* tempb;
        ListNode* slow= head;
        ListNode* fast= head;
        while(fast->next && fast->next->next){
            slow= slow->next;
            fast=fast->next->next;
        }
        tempb=reverse(slow->next);
        slow->next=nullptr;
        int maxi= INT_MIN;
        while(tempa){
            int sum=tempa->val+tempb->val;
            maxi= max(maxi,sum);
            tempa=tempa->next;
            tempb=tempb->next;
        }

        return maxi;
    }
};