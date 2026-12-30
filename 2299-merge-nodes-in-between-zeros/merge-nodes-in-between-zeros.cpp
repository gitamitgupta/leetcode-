
class Solution {
public:
    ListNode* mergeNodes(ListNode* head) {
        if(head==nullptr|| head->next==nullptr) return head;
         ListNode* a= head;
         ListNode*b= head->next;
          ListNode* dummy= new  ListNode(100);
           ListNode* temp=dummy;
         while(b){
              if(b->val==0){
                 ListNode* t= a->next;
                 int sum=0;
                 while(t!=b){
                    sum+=t->val;
                    t=t->next;
                 }
                 if(sum!=0){
                    temp->next= new  ListNode(sum);
                    temp=temp->next;
                    }
                  a=b;
              }

            b=b->next;
         }


         return dummy->next;

    }
};