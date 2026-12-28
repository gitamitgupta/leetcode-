
class Solution {
public:
 ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* a=list1;
        ListNode* b=list2;
        ListNode* temp= new ListNode(100);
        ListNode* c=temp;
        while(a!=nullptr && b!=nullptr){
            if(a->val<=b->val){
                c->next=a;
                c=c->next;
                a=a->next;
            }
            else{
                c->next=b;
                c=c->next;
                b=b->next;
            }
        }
        if(a==nullptr){
            c->next=b;

        }
        if(b==nullptr){
            c->next=a;
        }


        return temp->next;
    }
    ListNode* sortList(ListNode* head) {
         if(head==nullptr || head->next==nullptr) return head;
         ListNode* slow= head;
         ListNode* fast = head;
         while(fast->next && fast->next->next){
            slow=slow->next;
            fast=fast->next->next;
         }
        
          ListNode* node1= head;
          ListNode* node2=slow->next;
          slow->next=nullptr;
   
           ListNode* a=sortList(node1);
           ListNode* b=sortList(node2);
            
       ListNode* finalnode=  mergeTwoLists(a,b);

        return finalnode;

          



    }
};