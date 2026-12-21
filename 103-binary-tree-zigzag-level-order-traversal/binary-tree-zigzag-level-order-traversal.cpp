
class Solution {
public:
int level(TreeNode* root){
    if(root==nullptr) return 0;
    return 1+max(level(root->left),level(root->right));
}
    void helper(TreeNode* root,vector<int>&temp,int level,int count){
        if(root==nullptr) return;
        if(count== level){
            temp.push_back(root->val);
            return;
        }
        if(level%2!=0){
            helper(root->left,temp,level,count+1);
            helper(root->right,temp,level,count+1);
        }
       else{ helper(root->right,temp,level,count+1);
             helper(root->left,temp,level,count+1);
       }
    }
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        int lev= level(root);
        vector<vector<int>>ans;
        
        for(int i=1;i<=lev;i++){
            vector<int> temp;
           helper(root,temp,i,1);
           ans.push_back(temp);
        }

        return ans;

    }
};