class Solution {
public:
    int countDigits(int num) {
        vector<int> ans;
        int n=num;
        while(n!=0){
            int m=n%10;
            ans.push_back(m);
            n /=10;
        }
        int cnt=0;
        for(int i=0;i<ans.size();i++){
            if(num%ans[i]==0)
                cnt++;
        }
        return cnt;
    }
};