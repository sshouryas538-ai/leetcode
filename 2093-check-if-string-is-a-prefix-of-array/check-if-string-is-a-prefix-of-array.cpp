class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans = "";
        int check = s.size();
        int wordcheck = 0, i = 0;
        while(i<words.size() && wordcheck < s.size()){
            ans += words[i];
            wordcheck += words[i].size();
            i++;
        }
        return ans == s;
    }
};