
class Solution {
public:
int level( TreeNode* root){
    if(root==nullptr) return 0;
    return 1+ max(level(root->left),level(root->right));
}
    bool isBalanced(TreeNode* root) {
        if(root==nullptr) return true;
       if(abs(level(root->left)-level(root->right))>1) return false;
       if(isBalanced(root->left)==false) return false;
       if(isBalanced(root->right)==false) return false;

       return true;

    }
};