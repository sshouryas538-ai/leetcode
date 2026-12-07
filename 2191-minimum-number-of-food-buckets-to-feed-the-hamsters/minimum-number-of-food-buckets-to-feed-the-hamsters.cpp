class Solution {
public:
    int minimumBuckets(string hamsters) {
        int ans = 0;
        for(int i=0;i<hamsters.size();i++){
            if(i == 0 && hamsters[i] == 'H'){
                if(hamsters.size() == 1) return -1;
                else if(i<hamsters.size()-1 && hamsters[i+1] == '.'){
                    ans++;
                    hamsters[i+1] = 'B';
                }else return -1;
            }else if(i == hamsters.size()-1 && hamsters[i] == 'H'){
                if(hamsters.size() == 1) return -1;
                if(hamsters[i-1] == '.'){
                    ans++;
                    hamsters[i-1] = 'B';
                }else if(hamsters[i-1] == 'B') continue;
                else return -1;
            }
            else{
                if(hamsters[i] == 'H'){
                    if(hamsters[i-1] == 'B') continue;
                    else if(hamsters[i+1] == '.'){
                        ans++;
                        hamsters[i+1] = 'B';
                    }else if(hamsters[i-1] =='.'){
                        ans++;
                        hamsters[i-1] = 'B';
                    }else return -1;
                }
            }
        }
        return ans;
    }
};