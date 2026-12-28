class Solution {
public:
    vector<int> frequencySort(vector<int>& nums) {
        int n = nums.size();
        vector<int>ans;
        unordered_map<int, int>map;

        for(int i = 0; i < n; i++)map[nums[i]]++;
        vector<pair<int,int>> v(map.begin(), map.end());
        sort(v.begin(), v.end(), [](auto a, auto b) {
            if(a.second == b.second)return a.first > b.first;
            return a.second < b.second;
        });
        for(int i = 0; i < v.size(); i++){
            int ct = v[i].second;
            while(ct--)ans.push_back(v[i].first);
        }
        return ans;
    }
};