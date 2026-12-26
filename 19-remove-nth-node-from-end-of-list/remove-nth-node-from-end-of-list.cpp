
class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
         ListNode* temp= head;
         int count=0;
         while(temp!=nullptr){
           count++;
           temp=temp->next;
         }
           int m=count-n;
           if(m==0) return head->next;
           temp=head;
          for(int i=1;i<m;i++){
            temp=temp->next;
          }
          temp->next=temp->next->next;
          

          return head;

    }
    
};