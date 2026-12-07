class Solution {
public:
    int minimumBuckets(string hamsters) {
        string s=hamsters;
        int cnt=0;
        int n=hamsters.size();
        for(int i=0;i<n;i++){
            if(i==0){
                if(s[0]=='H'){
                    if(n>1 && s[1]=='.'){
                        s[1]='f';
                        cnt++;
                    }
                    else return -1;
                }
            }else if(s[i]=='H'){
                if(s[i-1]=='f')
                    continue;
            if (i + 1 < n && s[i + 1] == '.') {
                    s[i + 1] = 'f';
                    cnt++;
                }
            else if (s[i - 1] == '.') {
                    s[i - 1] = 'f';  
                    cnt++;
            }
            else return -1;
            }
        }
        return cnt;
    }
};