class Solution {
public:
    string multiply(string num1, string num2) {
        if(num1 == "0" || num2 == "0") return "0";
        string ans(num1.size()+num2.size(),'0');
        int i = num2.size()-1, carry = 0;
        while(i>=0){
            carry = 0;
            for(int j=num1.size()-1;j>=0;j--){
                int first = num1[j] - '0';
                int second = num2[i] -'0';
                int temp = first*second + carry + (ans[i+j+1] - '0');
                ans[i+j+1] = (temp%10) +'0';
                carry = temp/10;
            }
            ans[i] = carry + '0';
            i--;
        }
        bool check = true;
        int str = 0;
        for(int i=0;i<ans.size();i++){
            if(ans[i] == '0' && check){
                str++;
            }else{
                check = false;
            }
        }
        return ans.substr(str);
    }
};