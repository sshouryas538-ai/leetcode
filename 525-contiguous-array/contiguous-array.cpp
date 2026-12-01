class Solution {
public:
    int findMaxLength(vector<int>& nums) {
        unordered_map<int,int>mpp;
        int sum=0,one = 0, zero = 0,ans=0;
        for(int i=0;i<nums.size();i++){
            if(nums[i] == 0) zero++;
            else one++;
            sum = zero-one;
            if(sum == 0){
                ans= max(ans, i+1);
            }
            if(mpp.find(sum) != mpp.end()){
                ans = max(ans, i-mpp[sum]);
            }
            else{
                mpp[sum] = i;
            }
        }
        return ans;
    }
};