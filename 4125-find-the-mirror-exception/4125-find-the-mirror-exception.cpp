class Solution {
public:
    int findMirrorException(vector<int>& nums) {
        int n = nums.size();

        unordered_set<int>set;
        for(int i = 0; i < n ; i++)set.insert(nums[i]);
        for(int i = 0; i < n ; i++){
            int a = nums[i];
            int x = 0;
            while(a > 0){
                x = ((x*10) + (a%10));
                a /= 10;
            }
            if(set.find(x) == set.end())return nums[i];
        }
        return -1;
    }
};