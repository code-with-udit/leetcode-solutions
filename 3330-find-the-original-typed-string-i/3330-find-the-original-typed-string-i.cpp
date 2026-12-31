class Solution {
public:
    int possibleStringCount(string word) {
        int n = word.size();
        int j = 0;
        int i = 0;
        int ans = 0;
        while(j < n){
            while(j < n && word[i] == word[j])j++ ;
            ans += (j - i - 1);
            i = j;
        }
        return ans + 1;
    }
};