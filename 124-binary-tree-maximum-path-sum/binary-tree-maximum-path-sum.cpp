
class Solution {
public:
      int helper(TreeNode* root,int &maxsum){
            if(root == nullptr) return 0;
            int left= helper(root->left,maxsum);
            int right= helper(root->right,maxsum);

            int upanddownmilgya= root->val+left+right;
            int leftyarightmemilgya= max(left,right)+root->val;
            int roothimaxhai= root->val;
            maxsum=max({maxsum,upanddownmilgya,leftyarightmemilgya,roothimaxhai});

            return max(leftyarightmemilgya, roothimaxhai);

      }
     
    int maxPathSum(TreeNode* root) {
       int Maxsum=INT_MIN;
        helper(root,Maxsum);
        return Maxsum;
    }
};