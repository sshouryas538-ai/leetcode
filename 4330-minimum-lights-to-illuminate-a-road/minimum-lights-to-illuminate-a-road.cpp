class Solution {
public:
    int minLights(vector<int>& lights) {
        int ans = 0;
        int n = lights.size();
        vector<int> bright(n + 1, 0);

        for(int i = 0; i < n; i++){
            if(lights[i] > 0){
                int low = max(0, i - lights[i]);
                int high = min(n - 1, i + lights[i]);

                bright[low]++;
                bright[high + 1]--;
            }
        }

        for(int i = 1; i < n; i++){
            bright[i] += bright[i - 1];
        }
        for(int i=0;i<lights.size();i++){
            if(bright[i] == 0){
                if(i+2 < lights.size()){
                    ans++;bright[i]++;bright[i+1]++;bright[i+2]++;
                    i = i+2;
                }else if(i+1 < lights.size()){
                    bright[i]++;bright[i+1]++;ans++;
                    i = i+1;
                }else{
                    bright[i]++;ans++;
                }
            }
        }
        return ans;
    }
};