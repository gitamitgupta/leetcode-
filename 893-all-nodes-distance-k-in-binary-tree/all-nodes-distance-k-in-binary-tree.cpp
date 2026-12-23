
class Solution {
public:
    void helper(TreeNode* root, map<TreeNode*,TreeNode*> &mp){
        if(root==nullptr) return ;
        if(root->left!=nullptr)mp[root->left]=root;
        if(root->right!=nullptr)mp[root->right]=root;
        helper(root->left,mp);
        helper(root->right,mp);
    }

    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        map<TreeNode*,TreeNode*> mp;
        set<TreeNode*>isvisted;
        helper(root,mp);
        queue<TreeNode*> q;
        q.push(target);
        isvisted.insert(target);
        int count=0;
        vector<int> ans;
        while(q.size()!=0){
           int n=q.size();
             if(count==k) {
            while(q.size()>0){
                ans.push_back(q.front()->val);
                q.pop();
                
            }
            return ans;
           }
           while(n--){
                TreeNode* temp=q.front();
                q.pop();
                if(temp->left && isvisted.find(temp->left)==isvisted.end()){
                    q.push(temp->left);
                    isvisted.insert(temp->left);
                }
                 if(temp->right && isvisted.find(temp->right)==isvisted.end()){
                    q.push(temp->right);
                    isvisted.insert(temp->right);
                }
                if(mp.find(temp)!=mp.end() && isvisted.find(mp[temp])==isvisted.end()){
                    q.push(mp[temp]);
                    isvisted.insert(mp[temp]);
                }

           }
          count++;
        }
          return ans;
    }
};