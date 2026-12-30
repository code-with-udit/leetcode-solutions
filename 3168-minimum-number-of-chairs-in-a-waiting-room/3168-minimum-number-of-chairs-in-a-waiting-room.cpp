class Solution {
public:
    int minimumChairs(string s) {
        int req = 0;
        int ans = INT_MIN;
        for(char ch : s){
            if(ch == 'E')req++ ;
            else req-- ;
            ans = max(ans, req);
        }
        return ans;
    }
};