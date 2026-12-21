class Solution {
public:
    int findNthDigit(int n) {
        long long start = 1, count = 9, length = 1;
        while(n > count*length){
            n -= count*length;
            length++;
            count *= 10;
            start *= 10;
        }
        long long number = start + (n-1)/length;
        string check = to_string(number);
        return check[(n-1)%length] -'0';
    }
};