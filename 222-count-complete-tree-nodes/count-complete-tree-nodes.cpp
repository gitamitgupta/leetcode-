
class Solution {
public:
     int left_ki_height(TreeNode* root){
        if(root==nullptr) return 0;
        return 1+left_ki_height(root->left);
     }
     int right_ki_height(TreeNode* root){
        if(root==nullptr) return 0;
        return 1+right_ki_height(root->right);
     }
    int countNodes(TreeNode* root) {
        if(root==nullptr) return 0;
        int lh=left_ki_height(root);
        int rh=right_ki_height(root);
        if(lh==rh){
            return pow(2,lh)-1;
        }
        return 1+ countNodes(root->left)+countNodes(root->right);
    }
};