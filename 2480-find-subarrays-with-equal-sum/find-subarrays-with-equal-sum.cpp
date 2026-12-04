class Solution {
public:
    bool findSubarrays(vector<int>& nums) {
        unordered_set<int>st;
        for(int i=0;i<nums.size()-1;i++){
            int check = nums[i] + nums[i+1];
            if(st.find(check) != st.end()) return true;
            st.insert(check);
        }
        return false;
    }
};