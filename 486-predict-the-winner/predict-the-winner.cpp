class Solution {
public:
    int dp(vector<int>&nums,int i, int j){
        if(i == j) return nums[i];
        return max(nums[i]- dp(nums,i+1,j),nums[j] - dp(nums,i,j-1));
    }
    bool predictTheWinner(vector<int>& nums) {
        return dp(nums,0,nums.size()-1) >= 0;
    }
};