class Solution {
public:
    string replaceDigits(string s) {
        for(int i=1;i<s.size();i = i+2){
            char a = s[i-1];
            char b = s[i];
            int check = b - '0';
            s[i] = a + check;
        }
        return s;
    }
};