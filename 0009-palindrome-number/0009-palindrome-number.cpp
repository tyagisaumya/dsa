class Solution {
public:
    bool isPalindrome(int n) {
        int revnum = 0;
        int dup = n;
        while (n > 0) {
            int ld = n % 10;
            if (revnum > INT_MAX / 10)
            return false;
            revnum = (revnum * 10) + ld;
            n= n / 10;
        }
        if (dup == revnum)
            return true;
        else
            return false;
    }
};