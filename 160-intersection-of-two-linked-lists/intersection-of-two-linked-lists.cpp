
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        int la=0;
        int lb=0;
        ListNode * tempA=headA;
        ListNode * tempB=headB;

        while(tempA){
             la++;
             tempA=tempA->next;
        }
        while(tempB){
            lb++;
            tempB=tempB->next;
        }
         if(la>lb){
            int n=la-lb;
            tempA=headA;
            while(n--){
                tempA=tempA->next;
            }
            tempB=headB;
            while(tempA && tempB){
                if(tempA==tempB) return tempA;
                tempA=tempA->next;
                tempB=tempB->next;
            }
         }
         else {
            int n=lb-la;
            tempB=headB;
            while(n--){
                tempB=tempB->next;
            }
            tempA=headA;
            while(tempA && tempB){
                if(tempA==tempB)  return tempB;
                tempA=tempA->next;
                tempB=tempB->next;
            }

         }

         return nullptr;
    }
};