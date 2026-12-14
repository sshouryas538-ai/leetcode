class Solution {
public:
    int minStartValue(vector<int>& nums) {
        vector<int>check1(nums.size()+1,0);
        int maxi = INT_MIN, mini = INT_MAX;
        for(auto it:nums){
            maxi = max(maxi,it);
            mini = min(mini,it);
        }
        check1[0] = max(abs(maxi),abs(mini));
        for(int i=1;i<check1.size();i++){
            check1[i] = check1[i-1] + nums[i-1];
        }
        int check = INT_MAX;
        for(auto it:check1){
            check = min(check,it);
        }
        if(check == 1) return check1[0];
        if(check <= 0){
            check1[0] = check1[0] + abs(check)+1;
        }else{
            check1[0] = check1[0] - check+1;
        }
        return check1[0];
    }
};