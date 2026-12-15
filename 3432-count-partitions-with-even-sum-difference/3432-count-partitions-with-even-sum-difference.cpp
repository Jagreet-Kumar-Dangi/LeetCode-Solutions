class Solution {
public:
    int countPartitions(vector<int>& nums) {
        int sum=0;
        for(int x:nums)
            sum+=x;
        int sum1=0;
        int cnt=0;
        for(int i=0;i<nums.size()-1;i++){
            sum1 +=nums[i];
            sum -=nums[i];
            if((sum1-sum)%2==0)
                cnt++;
        }
        return cnt;
    }
};