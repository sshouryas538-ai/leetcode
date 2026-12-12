class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        if(nums.size() < 3) return -1;
        long long check1 = INT_MIN,check2 = INT_MIN;
        for(auto it:nums){
            if(abs(it) > (check1)){
                check2 = (check1);
                check1 = abs(it);
            }else if(abs(it) > (check2)){
                check2 = abs(it);
            }
        }
        long long ans = 1LL*check1*check2;
        return ans*100000;
    }
};