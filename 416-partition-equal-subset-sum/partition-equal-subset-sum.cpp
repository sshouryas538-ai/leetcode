class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int total = 0;
        for(auto it:nums) total+= it;
        if(total %2 != 0) return false;
        total /= 2;
        vector<int>dp(total+1,false);
        dp[0] = true;
        for(int i=0;i<nums.size();i++){
            for(int j=total;j>=nums[i];j--){
            if(dp[j-nums[i]]) dp[j] = true;
            }
        }
        return dp[total];
    }
};