class Solution {
public:
    vector<bool> kidsWithCandies(vector<int>& candies, int extraCandies) {
        int greatest = INT_MIN;
        for(auto it: candies) greatest = max(greatest,it);
        vector<bool>ans(candies.size(),true);
        for(int i=0;i<ans.size();i++){
            if(candies[i]+extraCandies < greatest) ans[i] = false; 
        }
        return ans;
    }
};