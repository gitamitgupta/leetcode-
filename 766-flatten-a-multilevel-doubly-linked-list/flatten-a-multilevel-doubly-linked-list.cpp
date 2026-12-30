
class Solution {
public:
    Node* flatten(Node* head) {
      Node* temp=head;
      while(temp){
         if(temp->child!=nullptr){
            Node* nextnode = temp->next;
            Node* curr= flatten(temp->child);
            temp->next=curr;
            curr->prev=temp;
            temp->child=nullptr;
            Node* tn=curr;
            while(tn->next){
                tn=tn->next;
            }
            tn->next=nextnode;
            if(nextnode!=nullptr){
                nextnode->prev=tn;
            }
        }
        temp=temp->next;
      }  

      return head;
    }
};