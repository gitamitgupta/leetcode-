
class Solution {
public:
    bool exist(TreeNode* root ,TreeNode* tar){
        if(root == nullptr) return false;
        if(root==tar) return true;
        return exist(root->left,tar) || exist(root->right,tar);

    }
    TreeNode* lowestCommonAncestor(TreeNode* root, TreeNode* p, TreeNode* q) {
        if(root==p || root==q) return root;
        if(exist(root->left,p) && exist(root->right,q)) return root;
        else if(exist(root->left,q) && exist(root->right,p)) return root;
        else if(exist(root->left,p) && exist(root->left,q)) return lowestCommonAncestor(root->left,p,q);
       return lowestCommonAncestor(root->right,p,q);
       
    }
};