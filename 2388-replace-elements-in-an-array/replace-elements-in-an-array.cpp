class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mpp;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]] = i;
        }
        for(int i=0;i<operations.size();i++){
            int oldVal = operations[i][0];
            int newVal = operations[i][1];
            if(mpp.find(oldVal) != mpp.end()){
                int indx = mpp[oldVal];
                mpp.erase(oldVal);
                mpp[newVal] = indx;
            }
        }
        for(int i=0;i<nums.size();i++){
            nums[i] = 0;
        }
        for(auto it:mpp){
            nums[it.second] = it.first;
        }

        return nums;
    }
};