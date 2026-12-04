class Solution {
public:
    bool find(vector<int>&nums,int mid,int threshold){
        int sum = 0;
        for(int i = 0;i<nums.size();i++){
            int x = (nums[i]+mid-1)/mid;
            sum+=x;
        }
        return sum<=threshold;
    }
    int smallestDivisor(vector<int>& nums, int threshold) {
        int n = nums.size();
        int l = 1;
        int r = *max_element(nums.begin(),nums.end());
        int ans = 0;

        while(l<=r){
            int mid = l+(r-l)/2;

            if(find(nums,mid,threshold)){
                ans = mid;
                r = mid-1;
            }
            else{
                l = mid+1;
            }
        }
        return ans;
    }
};