class Solution {
public:
    void inorder(vector<int>& data, TreeNode* root){
        if(!root)return;    
        inorder(data, root->left);
        data.push_back(root->val);
        inorder(data, root->right);
    }
    
    bool isValidBST(TreeNode* root) {
        vector<int>data ;
        inorder(data, root);
        if(data.size() == 1)return true;
        for(int i = 1; i < data.size(); i++){
            if(data[i] <= data[i - 1])
            return false;
        }
        return true;
    }
};