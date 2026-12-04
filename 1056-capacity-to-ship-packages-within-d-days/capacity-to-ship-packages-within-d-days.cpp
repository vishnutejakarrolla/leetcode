class Solution {
public:
    bool find(vector<int>&weights,int mid,int days){
        int sum = 0;
        int d = 1;
        for(int i = 0;i<weights.size();i++){
            if(sum+weights[i]<=mid){
                sum+=weights[i];
            }
            else{
                sum = weights[i];
                d++;
            }
        }
        return d<=days;
    }
    int total_weight(vector<int>&weights){
        int sum = 0;
        for(int i = 0;i<weights.size();i++){
            sum+=weights[i];
        }
        return sum;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int n = weights.size();
        int l = *max_element(weights.begin(),weights.end());
        int r = total_weight(weights);

        int ans = 0;
        while(l<=r){
            int mid = l+(r-l)/2;
            if(find(weights,mid,days)){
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