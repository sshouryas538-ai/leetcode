class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        if(nums.size() == 0) return 0;
        long long total = 0;
        for(auto it:nums) total += it;
        vector<int>check(nums.size(),0);
        int n = nums.size()-1;
        long long left = 0;
        for(int i=0;i<nums.size();i++){
            left += nums[i];
            long long right = total - left;
            int show;
            if(n-i == 0){
                show = abs(left/(i+1));
            }else{
                show = abs(left/(i+1) - right/(n-i));
            }
            check[i] = show;
        }
        int smallest = INT_MAX,ans = 0;
        for(int i=0;i<nums.size();i++){
            if(check[i] < smallest){
                smallest = check[i];
                ans = i;
            }
        }
        return ans;
    }
};