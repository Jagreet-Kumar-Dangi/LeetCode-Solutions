class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
        int s=0;
        int ds=0;
        for(int i=0;i<nums.size();i++){
            s +=nums[i];
            int n=nums[i];
            while(n!=0){
                int m=n%10;
                ds +=m;
                n /=10;
            }
        }
        return abs(s-ds);
    }
};