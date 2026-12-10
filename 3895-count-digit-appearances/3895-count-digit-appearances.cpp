class Solution {
public:
    int count(int num,int d){
        int cnt=0;
        while(num !=0){
            int m=num%10;
            if(m==d)
                cnt++;
            num /=10;
        }
        return cnt;
    }
    int countDigitOccurrences(vector<int>& nums, int digit) {
        int cnt=0;
        for(int i=0;i<nums.size();i++){
            cnt +=count(nums[i],digit);
        }
        return cnt;
    }
};