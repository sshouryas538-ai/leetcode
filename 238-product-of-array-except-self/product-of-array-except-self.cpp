class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int>prefix(nums.size(),1);
        for(int i=1;i<nums.size();i++){
            prefix[i] = prefix[i-1]*nums[i-1];
        }
        int temp = nums[nums.size()-1];
        nums[nums.size()-1] = 1;
        for(int i=nums.size()-2;i>=0;i--){
            int temp1 = nums[i];
            nums[i] = nums[i+1]*temp;
            temp = temp1;
        }
        for(int i=0;i<nums.size();i++){
            prefix[i] *= nums[i];
        }
        return prefix;
    }
};