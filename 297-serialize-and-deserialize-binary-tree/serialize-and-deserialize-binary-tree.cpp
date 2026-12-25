/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:

    // Encodes a tree to a single string.
    void buildString(TreeNode* root, string& ans){
        if(!root){
            ans += "#,";
            return;
        }

        ans += to_string(root -> val) + ",";
        buildString(root -> left, ans);
        buildString(root -> right, ans);
    }

    string serialize(TreeNode* root) {
        string ans = "";
        buildString(root, ans);
        return ans;
    }

    // Decodes your encoded data to tree.
    TreeNode* buildTree(int &curr, vector<string>& num){
        if(num[curr] == "#"){
            curr++;
            return NULL;
        }

        TreeNode* temp = new TreeNode(stoi(num[curr++]));
        temp -> left = buildTree(curr, num);
        temp -> right = buildTree(curr, num);

        return temp;
    }

    TreeNode* deserialize(string data) {
        vector<string>num;
        string curr = "";

        for(int i = 0 ; i < data.size(); i++){
            if(data[i] == ','){
                num.push_back(curr);
                curr = "";
            }else{
                curr += data[i];
            }
        }

        int start = 0;

        return buildTree(start, num);
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));