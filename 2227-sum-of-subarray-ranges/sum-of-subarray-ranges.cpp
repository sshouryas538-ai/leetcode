class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        stack<int>greater,smaller,pgreater,psmaller;
        vector<int>nge(nums.size(),nums.size()),nse(nums.size(),nums.size()),pge(nums.size(),-1),pse(nums.size(),-1);
        for(int i=0;i<nums.size();i++){
            while(!greater.empty() && nums[greater.top()] <= nums[i]){
                nge[greater.top()] = i;
                greater.pop();
            }
            while(!smaller.empty() && nums[smaller.top()] >= nums[i]){
                nse[smaller.top()] = i;
                smaller.pop();
            }
            while(!pgreater.empty() && nums[pgreater.top()] <= nums[i]){
                pgreater.pop();
            }
            if(!pgreater.empty()){
                pge[i] = pgreater.top();
            }
            while(!psmaller.empty() && nums[psmaller.top()] >= nums[i]){
                psmaller.pop();
            }
            if(!psmaller.empty()){
                pse[i] = psmaller.top();

            }
            greater.push(i);
            smaller.push(i);
            pgreater.push(i);
            psmaller.push(i);
        }
        long long ans = 0;
        long long large = 0, small = 0;
        for(int i=0;i<nums.size();i++){
            large += 1LL * nums[i] * (i-pge[i]) * (nge[i]-i);
            small += 1LL * nums[i] * (i-pse[i]) * (nse[i]-i);
        }
        return large-small;
    }
};