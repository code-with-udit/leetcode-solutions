class Solution {
public:
    TreeNode* createBST(vector<int>& nums, int st, int end){
        if(end < st)return NULL;
        int mid = st + (end - st) / 2;
        TreeNode* root = new TreeNode(nums[mid]);
        root->left = createBST(nums, st, mid - 1);
        root->right = createBST(nums, mid + 1, end);
        return root;
    }
    TreeNode* sortedListToBST(ListNode* head) {
        vector<int>nums;
        while(head){
            nums.push_back(head->val);
            head = head->next;
        }
        return createBST(nums, 0, nums.size() - 1);        
    }
};