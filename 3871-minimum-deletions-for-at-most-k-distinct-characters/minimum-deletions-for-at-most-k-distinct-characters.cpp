class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>arr(26,0);
        for(auto it:s){
            arr[it - 97]++;
        }
        sort(arr.begin(),arr.end());
        int cnt = 0;
        for(auto it:arr){
            if(it > 0) cnt++;
        }
        int del = cnt - k, ans = 0;
        if(del > 0){
            int i=0;
            while(i<arr.size() && del > 0){
                if(arr[i] > 0){
                    ans += arr[i];
                    del--;
                }
                i++;
            }
        }
        return ans;
    }
};