class Solution {
public:
    int getFirst(vector<int>& nums, int val){
        int n = nums.size();
        int st = 0;
        int end = n - 1;
        int ans = -1;
        while(st <= end){
            int mid = st + (end - st)/2;
            if(nums[mid] == val){
                ans = mid;
                end = mid - 1;
            }
            else if(nums[mid] > val)end = mid - 1;
            else st = mid + 1;
        }
        return ans;
    }
        
    int getLast(vector<int>& nums, int val){
        int n = nums.size();
        int st = 0;
        int end = n - 1;
        int ans = -1;
        while(st <= end){
            int mid = st + (end - st)/2;
            if(nums[mid] == val){
                ans = mid;
                st = mid + 1;
            }
            else if(nums[mid] > val)end = mid - 1;
            else st = mid + 1;
        }
        return ans;
    }
    vector<int> searchRange(vector<int>& nums, int target) {
        vector<int>ans;
        int first = getFirst(nums, target);
        int last = getLast(nums, target);
        ans.push_back(first);
        ans.push_back(last);
        return ans;
    }
};