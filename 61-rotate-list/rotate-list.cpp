
class Solution {
public:
    ListNode* rotateRight(ListNode* head, int k) {
        if(head==nullptr) return nullptr;
        if(head->next==nullptr) return head;
        ListNode* tail=head;
        int count=1;
        while(tail->next!=nullptr){
            count++;
            tail=tail->next;
        }
        if(k>=count)k=k%count;
        if(k==0) return head;
        int m=count-k-1;
        
        ListNode* temp = head;
        while(m--){
             temp=temp->next;
        }
        ListNode* newhead= temp->next;
        tail->next= head;
        temp->next=nullptr;
        return newhead;


    }
};