
class Codec {
public:
    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        if(root==nullptr) return "";
        queue<TreeNode*>q;
        q.push(root);
        string st="";
        while(q.size()!=0){
            TreeNode* temp= q.front();
            q.pop();
            if (temp == nullptr) {       
                st += "#,";             
                continue;               
            }
            st += to_string(temp->val);
            st.push_back(',');

            q.push(temp->left);        
            q.push(temp->right);


        }

        return st;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        if(data=="") return nullptr;
        stringstream ss(data);
        string word;
        vector<string> arr;
        while(getline(ss,word,',')){
                arr.push_back(word);
        }

        TreeNode* root = new TreeNode(stoi(arr[0]));
        queue<TreeNode*> q;
        q.push(root);
        int i=1;
        int j=2;
        while(q.size()!=0 && j<arr.size()){
            TreeNode* temp= q.front();
            q.pop();
            if(arr[i]=="#"){ temp->left=nullptr;}
            if(arr[i]!="#") {
                TreeNode* l = new TreeNode(stoi(arr[i]));
                q.push(l);
                temp->left=l;

            }
            if(arr[j]=="#"){ temp->right=nullptr;}
             
             if(arr[j]!="#"){
                  TreeNode* r = new TreeNode(stoi(arr[j]));
                  q.push(r);
                  temp->right=r;
             }
             i+=2;
             j+=2;
        }

        return root;
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));