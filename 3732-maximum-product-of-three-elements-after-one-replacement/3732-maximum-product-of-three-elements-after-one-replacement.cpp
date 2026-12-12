class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n = nums.size();
        int first = 0;
        int second = 0;
        for(int i = 0; i < n; i++){
            if(abs(nums[i]) > first){
                second = first;
                first = abs(nums[i]);
            }
            else if(abs(nums[i]) >= second)
            second = abs(nums[i]);
        }
        long long ans = 100000 * 1LL * first  * 1LL * second ;
        return ans;
    }
};