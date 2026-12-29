
class Solution {
public:
    Node* copyRandomList(Node* head) {
        map< Node*, Node*>mp;
        Node* dummy= new Node(100);
        Node* d=dummy;
        Node* temp= head;
        while(temp){
            Node* node= new Node(temp->val);
            mp[temp]=node;
            d->next= node;
            d=d->next;
            temp=temp->next;
        }
        temp=head;
        d=dummy->next;
        while(temp){
            d->random=mp[temp->random];
            d=d->next;
            temp=temp->next;
        }


        return dummy->next;
    }
};