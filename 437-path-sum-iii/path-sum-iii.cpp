
class Solution {
public:
     void count(TreeNode* root, int targetSum,long long  sum,int &cnt){
        if(root==nullptr) return ;
        sum+=(long long)root->val;
        if(sum==targetSum){
            cnt++;
        
        }
        
        count(root->left,targetSum,sum,cnt);
         count(root->right,targetSum,sum,cnt);
           
     }

     void preorder(TreeNode* root, int targetSum,int &cnt){
        if(root==nullptr) return ;
        count(root,targetSum,0,cnt);
        preorder(root->left,targetSum,cnt);
        preorder(root->right,targetSum,cnt);
     }
    int pathSum(TreeNode* root, int targetSum) {
        if(root==nullptr) return 0;
        int cnt=0;
        preorder(root,targetSum,cnt);
        return cnt;

    }
};