class Solution {
public:
    void myReverse(vector<int>& nums, int i, int j){
        while(i <= j){
            swap(nums[i], nums[j]);
            i++ ;
            j-- ;
        }
    }
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k %= n;
        myReverse(nums, 0, n - 1);
        myReverse(nums, 0, k - 1);
        myReverse(nums, k, n - 1);
    }
};