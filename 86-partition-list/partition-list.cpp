
class Solution {
public:
    ListNode* partition(ListNode* head, int x) {
        ListNode* headA= new  ListNode(200);
        ListNode* headB = new  ListNode(100);
        ListNode* tempa= headA;
        ListNode* tempb= headB;
        ListNode* temp = head;
        while(temp!=nullptr){
            if(temp->val<x){
                tempa->next=temp;
                tempa=tempa->next;
            }
            else{
                tempb->next=temp;
                tempb=tempb->next;
            }
            temp=temp->next;
        }
        tempb->next=nullptr;
        tempa->next=headB->next;
       return headA->next;

    }
};