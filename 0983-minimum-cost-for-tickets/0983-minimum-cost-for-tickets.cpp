class Solution {
public:
    unordered_set<int>availableDays;
    int minCost(vector<int>& dp, vector<int>& days, vector<int>& costs, int currDay){
        if(currDay > days[days.size() - 1])return 0;

        if(availableDays.find(currDay) == availableDays.end())
        return minCost(dp, days, costs, currDay + 1);

        if(dp[currDay] != -1)return dp[currDay];

        int oneDay = costs[0] + minCost(dp, days, costs, currDay + 1);
        int sevenDays = costs[1] + minCost(dp, days, costs, currDay + 7);
        int thirtyDays = costs[2] + minCost(dp, days, costs, currDay + 30);
        
        return dp[currDay] = min(oneDay, min(sevenDays, thirtyDays));
    }
    int mincostTickets(vector<int>& days, vector<int>& costs) {
        int lastDay = days[days.size() - 1];
        vector<int>dp(lastDay + 1, -1);
        for(int day : days)availableDays.insert(day);
        return minCost(dp, days, costs, 0);
    }
};