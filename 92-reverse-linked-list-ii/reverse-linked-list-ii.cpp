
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
   
    ListNode* reverseBetween(ListNode* head, int left, int right) {
        if(head==nullptr || head->next==nullptr) return head;
        if(left==right) return head;
        
        ListNode* a;
        ListNode* b;
        ListNode* c;
        ListNode* d;
        ListNode* temp= head;
        int n=1;
        while(temp){
            if(n==left-1)a=temp;
            if(n==left)b=temp;
            if(n==right)c=temp;
            if(n==right+1)d=temp;
            n++;
            temp=temp->next;
        }
            c->next=nullptr;
          ListNode* newhead= reverse(b);
            ListNode* tail=newhead;
            while(tail->next!=nullptr){
                tail=tail->next;
            }

           if(a){
             a->next=newhead;
             }
             else head=newhead;
            tail->next=d;

            return head;


    }
};