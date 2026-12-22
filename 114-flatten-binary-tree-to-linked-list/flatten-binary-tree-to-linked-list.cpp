
class Solution {
public:
    void preorder(TreeNode* root,vector<TreeNode*>&arr){
        if(root==nullptr) return;
          arr.push_back(root);
          preorder(root->left,arr);
          preorder(root->right,arr);
    }
    void flatten(TreeNode* root) {
        vector<TreeNode*> arr;
        preorder(root,arr);
        TreeNode* temp= new TreeNode(200);
        for(int i=0;i<arr.size();i++){
              temp->right=arr[i];
              temp->left= nullptr;
              temp=temp->right;  

        }
    }
};