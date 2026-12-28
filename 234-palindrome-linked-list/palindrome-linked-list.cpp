
class Solution {
public:

    ListNode* reverse(ListNode* head){
        ListNode* prev= nullptr;
        ListNode* curr= head;
        ListNode* next;
        while(curr){
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        return prev;
    }
    bool isPalindrome(ListNode* head) {
        if(head==nullptr || head->next==nullptr) return true;
       ListNode* slow= head; 
       ListNode* fast= head;
       while(fast->next && fast->next->next){
        slow= slow->next;
        fast=fast->next->next;
       }

       
        ListNode* temp2= reverse(slow->next);
        slow->next=nullptr;
        ListNode* temp1=head;
        while(temp2){
            if(temp1->val!= temp2->val) return false;
            temp1=temp1->next;
            temp2=temp2->next;
        }

        return true;
 
         
    }
};