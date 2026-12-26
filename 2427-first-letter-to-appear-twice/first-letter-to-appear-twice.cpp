class Solution {
public:
    char repeatedCharacter(string s) {
        vector<int>arr(26,0);
        for(auto it:s){
            int indx = it - 97;
            if(arr[indx] == 1) return it;
            arr[indx]++;
        }
        return 'a';
    }
};