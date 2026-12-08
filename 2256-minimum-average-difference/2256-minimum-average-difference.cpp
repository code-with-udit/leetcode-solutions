class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long>suffix(n);
        suffix[n - 1] = nums[n - 1];
        for(int i = n - 2; i >= 0; i--)suffix[i] = suffix[i + 1] + nums[i];
        long long sum = 0;
        int ans = INT_MAX;
        int idx = -1;
        for(int i = 0; i < n - 1; i++){
            sum += nums[i];
            int diff = abs((sum / (i + 1)) - (suffix[i + 1] / (n - (i +1))));
            if(diff < ans){
                ans = diff;
                idx = i;
            }
        }
        sum += nums[n - 1];
        if((sum / n) < ans)idx = n - 1;
        return idx;
    }
};