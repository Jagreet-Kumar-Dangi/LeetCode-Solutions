class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        vector<int> leftMax(n), rightMax(n), leftMin(n), rightMin(n);
        vector<int> st;

        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.back()] <= nums[i]) st.pop_back();
            leftMax[i] = st.empty() ? -1 : st.back();
            st.push_back(i);
        }
        st.clear();
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.back()] < nums[i]) st.pop_back();
            rightMax[i] = st.empty() ? n : st.back();
            st.push_back(i);
        }
        st.clear();
        for (int i = 0; i < n; i++) {
            while (!st.empty() && nums[st.back()] >= nums[i]) st.pop_back();
            leftMin[i] = st.empty() ? -1 : st.back();
            st.push_back(i);
        }
        st.clear();
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && nums[st.back()] > nums[i]) st.pop_back();
            rightMin[i] = st.empty() ? n : st.back();
            st.push_back(i);
        }

        long long total = 0;
        for (int i = 0; i < n; i++) {
            long long asMax = (long long)(i - leftMax[i]) * (rightMax[i] - i);
            long long asMin = (long long)(i - leftMin[i]) * (rightMin[i] - i);
            total += (asMax - asMin) * nums[i];
        }
        return total;
    }
};