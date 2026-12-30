
class Solution {
public:
    vector<ListNode*> splitListToParts(ListNode* head, int k) {
         vector<ListNode*> ans;
        if(head==nullptr) {
            while(k--){
                ans.push_back({});
            }

            return ans;
        }
       
        int cnt=0;
        ListNode* temp= head;
        while(temp){
          cnt++;
          temp=temp->next;  
        }
        int size= cnt/k;
        int rem= cnt%k;
        temp= head;
        ListNode* prev=nullptr;
        
        while(k--){
             ans.push_back(temp);
            int len=size;
            if(rem!=0){
                len++;
                rem--;
            }

            while(len--){
                prev= temp;
                temp=temp->next;
            }
            prev->next=nullptr;
           
        }

        return ans;

    }
};