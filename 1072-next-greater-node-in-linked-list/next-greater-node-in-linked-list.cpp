
class Solution {
public:
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int> arr;
           int cnt=0;
           ListNode* temp= head;
           while(temp){
                arr.push_back(temp->val);
                cnt++;
                temp=temp->next;
           }
            stack<int>st;
           vector<int> ans(cnt);
           for(int i=cnt-1;i>=0;i--){
            while(st.size()>0 && st.top()<=arr[i]) st.pop();
            if(st.size()==0) ans[i]=0;
            else ans[i]=st.top();
            st.push(arr[i]);
           }


           return ans;
           
    }
};