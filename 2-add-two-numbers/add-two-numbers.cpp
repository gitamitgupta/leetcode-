
class Solution {
public:


    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
       ListNode* temp1=l1;
       ListNode* temp2=l2;
       int carry=0;
       ListNode* dummy= new ListNode(200);
       ListNode* temp= dummy;
       while(temp1 ||temp2|| carry) {
        int sum;
         if(temp1!=nullptr && temp2!=nullptr) {
            sum= temp1->val+ temp2->val+ carry;
             int data=sum%10;
             carry = sum/10;
            temp->next= new ListNode(data);
              temp= temp->next;
              temp1=temp1->next;
              temp2=temp2->next;
              }
         else if(temp1==nullptr && temp2!=nullptr){
            sum=temp2->val+carry;
             int data=sum%10;
            carry = sum/10;
           temp->next= new ListNode(data);
            temp= temp->next;
            temp2=temp2->next;
            }
         else if(temp1!=nullptr && temp2==nullptr){
            sum=temp1->val+carry;
             int data=sum%10;
             carry = sum/10;
             temp->next= new ListNode(data);
             temp= temp->next;
             temp1=temp1->next;
            }
         else if(temp1==nullptr && temp2==nullptr){
            sum =carry;
            int data=sum%10;
             carry = sum/10;
             temp->next= new ListNode(data);
             temp= temp->next;

         }

        
       }
       return dummy->next;
    }
};