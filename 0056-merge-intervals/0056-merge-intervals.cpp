class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        int n = intervals.size();
        vector<vector<int>>ans;
        sort(intervals.begin(), intervals.end());
        int i = 0;
        for(int i = 0 ; i < n; i++){
            int left = intervals[i][0]; 
            int right = intervals[i][1];
            while(i + 1 < n && right >= intervals[i+1][0]){
                right = max(right, intervals[i + 1][1]);
                i++ ;
            }
            ans.push_back({left, right});
        }
        return ans;
    }
};