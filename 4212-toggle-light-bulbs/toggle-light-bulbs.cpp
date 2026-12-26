class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>check;
        for(auto it:bulbs){
            if(check[it] == 1){
                check[it] = 0;
            }else{
                check[it]++;
            }
        }
        vector<int>ans;
        for(auto it:check){
            if(it.second == 1){
                ans.push_back(it.first);
            }
        }
        return ans;
    }
};