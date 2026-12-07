
class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {

        int m = nums1.size();
        int n = nums2.size();

        // Always apply binary search on smaller array
        if(m > n)
            return findMedianSortedArrays(nums2, nums1);

        int low = 0, high = m;
        int left = (m + n + 1) / 2;

        while(low <= high) {

            int mid1 = (low + high) / 2;
            int mid2 = left - mid1;

            int l1 = (mid1 == 0) ? INT_MIN : nums1[mid1 - 1];
            int l2 = (mid2 == 0) ? INT_MIN : nums2[mid2 - 1];

            int r1 = (mid1 == m) ? INT_MAX : nums1[mid1];
            int r2 = (mid2 == n) ? INT_MAX : nums2[mid2];

            // Correct partition
            if(l1 <= r2 && l2 <= r1) {

                if((m + n) % 2 == 1)
                    return max(l1, l2);

                return (max(l1, l2) + min(r1, r2)) / 2.0;
            }

            // Move left
            else if(l1 > r2) {
                high = mid1 - 1;
            }

            // Move right
            else {
                low = mid1 + 1;
            }
        }

        return 0.0;
    }
};
