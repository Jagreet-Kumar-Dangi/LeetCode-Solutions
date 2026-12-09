class Solution {
public:
    int mini(vector<int>& nums){
        int ind=0;
        int m=nums[0];
        for(int i=1;i<nums.size();i++){
            if(m>nums[i]){
                ind=i;
                m=nums[i];
            }
        }
        return ind;
    }
    vector<int> getFinalState(vector<int>& nums, int k, int multiplier) {
        for(int i=0;i<k;i++){
            int ind=mini(nums);
            nums[ind]=nums[ind]*multiplier;
        }
        return nums;
    }
};