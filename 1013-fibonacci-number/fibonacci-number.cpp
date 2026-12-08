class Solution {
public:
    int fib(int n) {
        if(n == 0) return 0;
        if(n == 1) return 1;
        vector<int>check(n+1,0);
        check[1] = 1;
        for(int i=2;i<=n;i++){
            check[i] = check[i-1] + check[i-2];
        }
        return check[n];
    }
};