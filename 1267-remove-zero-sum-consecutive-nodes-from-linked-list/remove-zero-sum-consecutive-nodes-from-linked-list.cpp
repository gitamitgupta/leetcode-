
class Solution {
public:
    vector<int> subarray( vector<int>& arr){
        if(arr.size()==0) return {};
        vector<int>pre(arr.size());
        pre[0]=arr[0];
        for(int i=1;i<arr.size();i++){
            pre[i]=pre[i-1]+arr[i];
        }
        map<int,int> mp;
        for(int i=0;i<pre.size();i++){
            if(pre[i]==0) return {0,i};
            if(mp.find(pre[i])!=mp.end()){
                return {mp[pre[i]]+1,i};
            }
            mp[pre[i]]=i;
        }

        return {};

    }
    ListNode* removeZeroSumSublists(ListNode* head) {
        if(head==nullptr) return nullptr;
        
        vector<int>arr;
        ListNode* temp=head;
        while(temp){
            arr.push_back(temp->val);
            temp=temp->next;
        }
       
       while(true) {
        vector<int>idx =subarray(arr);
        if(idx.size()==0) break;
        arr.erase(arr.begin()+idx[0],arr.begin()+idx[1]+1);
         
         }
          ListNode* newhead = new  ListNode(10);
          temp =newhead;
         for(int i=0;i<arr.size();i++){
            temp->next= new  ListNode(arr[i]);
            temp=temp->next;
         } 
         

         return newhead->next;

    }
};