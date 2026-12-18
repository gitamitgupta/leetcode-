
class Solution {
public:
    bool same(TreeNode* a,TreeNode* b){
        if(a==nullptr && b==nullptr) return true;
        if(a==nullptr && b!=nullptr) return false;
        if(a!=nullptr && b== nullptr) return false;
        if(a->val != b->val) return false ;
        if(same(a->left,b->left)==false ) return false;
        if(same(a->right, b->right)==false ) return false;
        return true;


    }
    void fun(TreeNode* root){
        if(root==nullptr) return ;
        TreeNode* temp= root->left;
        root-> left = root->right;
        root->right= temp;

        fun(root->left);
        fun(root->right);
    }
    bool isSymmetric(TreeNode* root) {
         fun(root->right);
        bool ans= same(root->left,root->right);

        return ans;
    }
};