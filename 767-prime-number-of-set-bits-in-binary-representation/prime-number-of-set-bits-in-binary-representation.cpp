class Solution {
public:
    bool setbit(int n) {
        int cnt = 0;

        while(n > 0) {
            cnt += (n & 1);
            n >>= 1;
        }

        if(cnt < 2) return false;

        for(int i = 2; i * i <= cnt; i++) {
            if(cnt % i == 0) return false;
        }

        return true;
    }

    int countPrimeSetBits(int left, int right) {
        int ans = 0;

        for(int i = left; i <= right; i++) {
            if(setbit(i)) ans++;
        }

        return ans;
    }
};