
class Solution {
public: 
void helper(TreeNode* root,string s,vector<string> &ans){
    if(root == nullptr) return ;
    string a = to_string(root->val);
    if(root->left==nullptr && root->right==nullptr){
        s+=a;
        ans.push_back(s);
        return ;

    }

    helper(root->left,s+a+"->",ans);
    helper(root->right,s+a+"->",ans);
}
    vector<string> binaryTreePaths(TreeNode* root) {
         vector<string> ans;
         helper(root,"",ans);
         return ans;
    }
};