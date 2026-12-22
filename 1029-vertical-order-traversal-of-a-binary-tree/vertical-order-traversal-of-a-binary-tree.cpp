
class Solution {
public:
    void helper(TreeNode* root, int col, int row, map<int, map<int, multiset<int>>> &mp){
        if(root== nullptr) return;
        mp[col][row].insert(root->val);
        helper(root->left,col-1,row+1,mp);
        helper(root->right,col+1,row+1,mp);

    }
    vector<vector<int>> verticalTraversal(TreeNode* root) {
      map<int, map<int, multiset<int>>> mp;
        vector<vector<int>> ans;
        helper(root,0,0,mp);
        for(auto col : mp){
            vector<int>temp;
            for(auto row : col.second){
                
                for(auto it : row.second){
                    temp.push_back(it);
                }
             
            }
               ans.push_back(temp);
        }

        return ans;
    }
};