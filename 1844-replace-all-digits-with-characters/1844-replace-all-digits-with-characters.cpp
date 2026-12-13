class Solution {
public:
    string replaceDigits(string s) {
        int n = s.size();
        for(int i = 0 ; i < n; i++){
            if(i%2 != 0){
                int x = s[i - 1];
                int digit = s[i] - '0';

                char ch = x + digit;
                s[i] = ch;
            }
        }
        return s;
    }
};