class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> diff(n);
        for(int i = 1; i < n; i++){
            diff[i] = nums[i] - nums[i-1];
        }

        vector<int> left(n, 2), right(n, 2);
        left[0] = 1;
        right[n-1] = 1;

        // Longest arithmetic subarray ending at i
        for(int i = 2; i < n; i++){
            if(diff[i] == diff[i-1]){
                left[i] = left[i-1] + 1;
            }
        }

        // Longest arithmetic subarray starting at i
        for(int i = n-3; i >= 0; i--){
            if(diff[i+1] == diff[i+2]){
                right[i] = right[i+1] + 1;
            }
        }

        int ans = 3;

        for(int i = 0; i < n; i++){
            ans = max(ans, max(left[i], right[i]));

            // Extend from left by modifying nums[i]
            if(i > 0){
                ans = max(ans, left[i-1] + 1);
            }

            // Extend from right by modifying nums[i]
            if(i+1 < n){
                ans = max(ans, right[i+1] + 1);
            }

            // Modify nums[i] and join left and right segments
            if(i > 0 && i < n-1){
                int d = nums[i+1] - nums[i-1];

                if(d % 2 == 0){
                    d /= 2;

                    int len = 3;

                    if(i > 1 && d == diff[i-1]){
                        len += left[i-1] - 1;
                    }

                    if(i < n-2 && d == diff[i+2]){
                        len += right[i+1] - 1;
                    }

                    ans = max(ans, len);
                }
            }
        }

        return ans;
    }
};