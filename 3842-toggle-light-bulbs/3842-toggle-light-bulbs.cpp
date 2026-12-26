class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n = bulbs.size();
        vector<int>ans;
        unordered_map<int, int>map;
        for(int i = 0; i < n; i++)map[bulbs[i]]++ ;
        for(auto i : map){
            if(i.second % 2 == 1)ans.push_back(i.first);
        }
        sort(ans.begin(), ans.end());
        return ans;
    }
};