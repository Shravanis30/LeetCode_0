class Solution {
public:
    bool isPalindrome(int x) {

        int original_num = x;
        long reverse = 0;
        // if (x < 0 || (x % 10 == 0 && x != 0)) {
        //     return false;
        // }
        // if (x == 0) {
        //     return true;
        // }
        while(x > 0) {
            int digit = x % 10;
            reverse = reverse * 10 + digit;
            x = x / 10;
        }

        return original_num == reverse;
        
    }
};