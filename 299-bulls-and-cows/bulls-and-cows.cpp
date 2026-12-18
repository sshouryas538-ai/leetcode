class Solution {
public:
    string getHint(string secret, string guess) {
        int numberofbulls = 0, numberofcows = 0;
        for(int i=0;i<secret.size();i++){
            if(secret[i] == guess[i]) numberofbulls++;
        }
        unordered_map<char,int>mpp;
        for(auto it:guess){
            mpp[it]++;
        }
        for(auto it:secret){
            if(mpp.find(it) != mpp.end() && mpp[it] > 0){
                numberofcows++;
                mpp[it]--;
            }
        }
        numberofcows -= numberofbulls;
        string cow = to_string(numberofcows);
        string bull = to_string(numberofbulls);
        string ans = bull + "A" + cow + "B";
        return ans;
    }
};