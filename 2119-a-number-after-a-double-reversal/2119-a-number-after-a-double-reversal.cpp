class Solution {
public:
    bool isSameAfterReversals(int num) {
        int x=num;
        int rev=0;
        for(int i = 1; i <= 2; i++) {
            while(x != 0) {
                int dig = x % 10;
                rev = rev * 10 + dig;
                x /= 10;
            }

            x = rev;
            rev = 0;
        }
        return x==num;
    }
};