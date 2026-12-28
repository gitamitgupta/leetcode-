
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
    ListNode* reverseKGroup(ListNode* head, int k) {
        // if(head == nullptr || head->next == nullptr || k == 1) return head;
        int cnt=1;
        ListNode* temp=head;
        while(cnt!=k){
            if(temp==nullptr) return head;
            cnt++;
            temp=temp->next;
        }
          if(temp==nullptr) return head;
        ListNode* nextnode= reverseKGroup(temp->next,k);
        temp->next=nullptr;
        ListNode* newhead= reverse(head);
        ListNode* tail=newhead;
        while(tail->next){
            tail=tail->next;
        }
        tail->next=nextnode;
        return newhead;
 
    }
};