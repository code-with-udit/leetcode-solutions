class Solution {
public:
    bool isSubsequence(string s, string t) {
        bool ans = false;
        int n = t.size();
        int j = 0;
        int i = 0;
        while(i < s.size() && j < n){
            while(j < n && s[i] != t[j])j++ ;
            if(j == n)break;
            i++ ;
            j++ ;
        }
        return i == s.size();
    }
};