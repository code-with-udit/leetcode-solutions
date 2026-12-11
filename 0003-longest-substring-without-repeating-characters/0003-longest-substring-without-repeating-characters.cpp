class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n = s.size();
        int ans = 0;
        unordered_set<char>set;
        int a = 0;
        for(int i = 0; i < n; i++){
            while(a < n && set.find(s[i]) != set.end())set.erase(s[a++]);
            set.insert(s[i]);
            int x = set.size();
            ans = max(ans, x);
        }
        return ans;
    }
};