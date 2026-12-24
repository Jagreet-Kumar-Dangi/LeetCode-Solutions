class Solution {
public:
    int bulbSwitch(int n) {
        int count = 0;

        while ((count + 1) * (count + 1) <= n) {
            count++;
        }

        return count;
    }
};