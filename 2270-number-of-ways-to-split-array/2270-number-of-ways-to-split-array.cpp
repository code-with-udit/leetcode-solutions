class Solution {
public:
    int waysToSplitArray(vector<int>& nums) {
        int n = nums.size();
        long long suffix = 0;
        for(auto i : nums)suffix += i; 
        long long prefix = 0; 
        int ct = 0;
        for(int i = 0; i < n - 1; i++){
            prefix += nums[i];
            suffix -= nums[i];
            if(prefix >= suffix)ct++ ;
        }  
        return ct;
    }
};