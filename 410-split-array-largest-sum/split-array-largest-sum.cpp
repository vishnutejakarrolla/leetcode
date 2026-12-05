class Solution {
public:
    int find(vector<int>& nums,int k,int mid){
        int maxSum = INT_MIN;
        int sum=0;
        int subdiv=1;
        for(int i =0;i<nums.size();i++){
            if(sum+nums[i]<=mid){
                sum+=nums[i];
            }
            else{
                maxSum = max(sum,maxSum);
                sum = nums[i];
                subdiv++;
            }
        }
        if(subdiv<=k){
            return maxSum;
        }
        return -1; 
    }
    int splitArray(vector<int>& nums, int k) {
        int l = *max_element(nums.begin(),nums.end());
        int r = accumulate(nums.begin(),nums.end(),0);

        while(l<=r){
            int mid = l+(r-l)/2;

            if(find(nums,k,mid)!=-1){
                r = mid-1;
            }
            else{
                l = mid+1;
            }
        }
        return l;
    }
};