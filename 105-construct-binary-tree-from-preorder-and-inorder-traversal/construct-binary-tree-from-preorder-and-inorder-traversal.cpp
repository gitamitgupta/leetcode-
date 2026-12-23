
class Solution {
public:
    TreeNode* build(vector<int>& preorder, vector<int>& inorder,int pl,int ph,int il,int ih){
        if (pl > ph) return nullptr; 
        TreeNode* root= new TreeNode(preorder[pl]);
        if(pl==ph) return root;
        int idx=0;
        for(int i=il;i<=ih;i++){
            if(inorder[i]==preorder[pl]){
                idx=i;
                break;
            }
        }
        int lc=idx-il;
        root->left=build(preorder,inorder,pl+1,pl+lc,il,idx-1);
        root->right=build(preorder,inorder,pl+lc+1,ph,idx+1,ih);

        return root;
    }
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n=preorder.size();
         TreeNode* ans= build(preorder,inorder,0,n-1,0,n-1);
         return ans;
    }
};