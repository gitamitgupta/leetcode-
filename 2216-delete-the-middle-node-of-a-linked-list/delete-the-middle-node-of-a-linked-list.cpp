
class Solution {
public:
    ListNode* deleteMiddle(ListNode* head) {
        if(head==nullptr || head->next==nullptr) return nullptr;
        if(head->next->next==nullptr){
            head->next=nullptr ;
            return head;
        }
        ListNode* prev = nullptr;
        ListNode* slow= head;
        ListNode* fast=head;
        while(fast && fast->next){
            prev= slow;
            slow=slow->next;
            fast=fast->next->next;
        }

        if(prev!=nullptr){
         prev->next=prev->next->next;
        }

        return head;

    }
};