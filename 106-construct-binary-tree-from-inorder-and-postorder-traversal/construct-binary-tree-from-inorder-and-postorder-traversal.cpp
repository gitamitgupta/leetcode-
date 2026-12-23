
class Solution {
public:
      TreeNode* build(vector<int>& inorder, vector<int>& postorder,int il,int ih,int pl,int ph){
        if(pl>ph) return nullptr;
        TreeNode* root= new TreeNode(postorder[ph]);
        if(pl==ph) return root;
        int idx=0;
        for(int i=il;i<=ih;i++){
            if(inorder[i]==postorder[ph]){
                idx=i;
                break;
            }
        }
        int lc=idx-il;
        root->left=build(inorder,postorder,il,idx-1,pl,pl+lc-1);
        root->right=build(inorder,postorder,idx+1,ih,pl+lc,ph-1);

        return root;

      }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n=inorder.size();
        TreeNode* ans=build(inorder,postorder,0,n-1,0,n-1);
        return ans;
    }
};