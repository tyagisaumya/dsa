class Solution {
public:
    int fib(int n) {
        if(n<=1) return n;
        int last = 1;
        int slast =0;
        for(int i=2;i<=n;i++){
            int cur= last + slast;
            slast=last;
            last=cur;
        }
        return last;
    }
};