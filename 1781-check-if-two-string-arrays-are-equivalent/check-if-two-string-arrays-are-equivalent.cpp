class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
        string check = "";
        for(auto it:word1){
            check += it;
        }
        string see = "";
        for(auto it:word2){
            see += it;
        }
        return check==see;
    }
};