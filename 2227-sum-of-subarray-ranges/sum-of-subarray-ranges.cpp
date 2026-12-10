
class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n = nums.size();
        long long sumMax = 0, sumMin = 0;
        stack<int> st;

        // Sum of Subarray Minimums
        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || nums[st.top()] > nums[i])) {
                
                int mid = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;

                long long count = (mid - left) * 1LL * (right - mid);
                sumMin += nums[mid] * count;
            }
            st.push(i);
        }

        while (!st.empty()) st.pop();

        // Sum of Subarray Maximums
        for (int i = 0; i <= n; i++) {
            while (!st.empty() &&
                   (i == n || nums[st.top()] < nums[i])) {

                int mid = st.top();
                st.pop();

                int left = st.empty() ? -1 : st.top();
                int right = i;

                long long count = (mid - left) * 1LL * (right - mid);
                sumMax += nums[mid] * count;
            }
            st.push(i);
        }

        return sumMax - sumMin;
    }
};
