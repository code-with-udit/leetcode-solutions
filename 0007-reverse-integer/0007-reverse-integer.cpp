class Solution {
public:
    int reverse(int x) {
        if(x == INT_MIN) return 0;
        string check = "pos";
        if(x < 0){
            check = "neg";
            x *= (-1);
        }
        int rev = 0;
        while(x > 0) {
            int digit = x % 10;
            x /= 10;

            if(rev > INT_MAX / 10 || (rev == INT_MAX / 10 && digit > 7))
                return 0;
            rev = (rev * 10) + digit;
        }

        if(check == "neg")rev *= (-1);
        return rev;
    }
};