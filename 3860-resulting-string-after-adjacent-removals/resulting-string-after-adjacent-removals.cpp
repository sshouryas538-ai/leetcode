class Solution {
public:
    string resultingString(string s) {
        // if(s.size() == 0) return s;
        string ans = "";
        // ans += s[0];
        for(int i=0;i<s.size();i++){
            if(!ans.empty() && (abs(s[i]-ans.back()) == 1 || abs(s[i]-ans.back()) == 25)){
                if(ans.size()>0) ans.pop_back();
            }else{
                ans.push_back(s[i]);
            }
        }
        return ans;
    }
};