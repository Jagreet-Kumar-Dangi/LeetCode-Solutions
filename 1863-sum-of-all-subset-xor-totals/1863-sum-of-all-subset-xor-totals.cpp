class Solution {
public:
    int subsetXORSum(vector<int>& nums) {
        int sum=0;
        int x=0;
        int n=nums.size();
        for(int i = 0; i < n; i++)
            sum |= nums[i];

        return sum * (1 << (n-1));
    }
};