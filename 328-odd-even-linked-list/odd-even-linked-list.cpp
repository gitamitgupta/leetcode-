
class Solution {
public:
    ListNode* oddEvenList(ListNode* head) {
         ListNode* evenlist = new  ListNode(100);
         ListNode* even = evenlist;
         ListNode* oddlist = new  ListNode(100);
         ListNode* odd= oddlist;
          ListNode* temp=head;
          int cnt=1;
          while(temp){
              if(cnt%2!=0){
                even->next=temp;
                even=even->next;
              }
              else {
                odd->next=temp;
                odd=odd->next;
              }
              cnt++;
              temp=temp->next;
          }
           odd->next = nullptr;
        even->next = oddlist->next;
          return evenlist->next;
    }
};