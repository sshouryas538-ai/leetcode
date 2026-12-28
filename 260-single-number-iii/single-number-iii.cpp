class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {
        unsigned int xr = 0;
        for(auto it:nums){
            xr ^= (unsigned int)it;
        }
        unsigned int check = xr&(-xr);
        int first = 0, second = 0;
        for(auto it:nums){
            if((unsigned int)it&check){
                first^=it;
            }else{
                second ^= it;
            }
        }
        return {first,second};
    }
};