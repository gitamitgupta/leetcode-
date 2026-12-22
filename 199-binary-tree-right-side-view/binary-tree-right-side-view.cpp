
class Solution {
public:
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans;
        if(root==nullptr) return ans;
       queue<pair<TreeNode*,int>> q;
       map<int,int>mp;
       q.push({root,0});
       while(q.size()!=0){
        TreeNode* temp=q.front().first;
        int vl= q.front().second;
        q.pop();
        mp[vl]=temp->val;
        if(temp->left!=nullptr) q.push({temp->left,vl+1});
        if(temp->right!=nullptr)q.push({temp->right,vl+1});
        
       }
       
       
       for(auto it :mp)ans.push_back(it.second);
    
       return ans;
    }
};