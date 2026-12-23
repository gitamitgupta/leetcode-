
class Solution {
public:
   void helper(TreeNode* root, int targetSum,int sum,vector<vector<int>> &ans,vector<int> temp){
    if(root==nullptr) return ;
    if(root->left==nullptr && root->right==nullptr) {
        if(sum+root->val==targetSum){
            temp.push_back(root->val);
            ans.push_back(temp);
            return;
        }
        return ;
    }
    temp.push_back(root->val);
    helper(root->left,targetSum,sum+root->val,ans,temp);
    helper(root->right,targetSum,sum+root->val,ans,temp);
   }
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
         vector<vector<int>> ans;
         vector<int> temp;
         helper(root,targetSum,0,ans,temp);
         return ans;
    }
};