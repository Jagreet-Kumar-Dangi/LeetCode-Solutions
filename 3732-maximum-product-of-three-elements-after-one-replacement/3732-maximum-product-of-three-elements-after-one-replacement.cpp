class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long M = 100000;
        long long a1 = 0, a2 = 0;
        for (int x : nums) {
            long long v = llabs((long long)x);
            if (v >= a1) {
                a2 = a1;
                a1 = v;
            } else if (v > a2) {
                a2 = v;
            }
        }
        return a1 * a2 * M;
    }
};