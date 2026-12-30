class Solution {
public:
    int countDays(int days, vector<vector<int>>& meetings) {
        int n = meetings.size();
        sort(meetings.begin(), meetings.end(), [](auto a, auto b){
            return a[0] < b[0];
        });
        int left = 0;
        int ans = 0;
        for(int i = 0; i < n; i++){
            if(meetings[i][0] > left)ans += meetings[i][0] - left - 1;
            left = max(left, meetings[i][1]);
        }
        if(left < days)ans += days - left;
        return ans;
    }
};