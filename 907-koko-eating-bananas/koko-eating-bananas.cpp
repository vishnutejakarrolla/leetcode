
class Solution {
public:
    long long find(vector<int>& piles, int mid, int n) {
        long long total_hours = 0;

        for(int i = 0; i < n; i++) {
            total_hours += ((long long)piles[i] + mid - 1) / mid;
        }

        return total_hours;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();

        int l = 1;
        int r = *max_element(piles.begin(), piles.end());

        int ans = 0;

        while(l <= r) {
            int mid = l + (r-l)/2;

            if(find(piles, mid, n) <= h) {
                ans = mid;
                r = mid-1;
            }
            else {
                l = mid+1;
            }
        }

        return ans;
    }
};
