class Solution {
public:
    bool isMiddleElementUnique(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int>set;
        for(int i = 0; i < n; i++)if(i != n / 2)set.insert(nums[i]);
        if(set.find(nums[n / 2]) != set.end())return false;
        return true;
    }
};