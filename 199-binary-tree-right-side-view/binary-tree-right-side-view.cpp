
class Solution {
public:
    int level(TreeNode* root){
        if(root==nullptr) return 0;
        return 1 +max(level(root->left),level(root->right));
    }
   void nthlevel(TreeNode* root,int level,int count,vector<int>&arr){
        if(root==nullptr) return ;
        if(count==level){
            arr[level-1]=root->val;
            return;
        }

        nthlevel(root->left,level,count+1,arr);
        nthlevel(root->right,level,count+1,arr);
    }

    vector<int> rightSideView(TreeNode* root) {
        
        int lev=level(root);
        vector<int> ans(lev);
        for(int i=1;i<=lev;i++){
            nthlevel(root,i,1,ans);
        }

        return ans;
    }
};