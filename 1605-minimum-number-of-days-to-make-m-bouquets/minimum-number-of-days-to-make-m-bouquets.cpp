class Solution {
public:
    bool possible(vector<int>& bloomDay,int mid,int m, int k){
        int cnt = 0;
        int bq = 0;
        for(int i = 0;i<bloomDay.size();i++){
            if(bloomDay[i]<=mid){
                cnt++;
            }
            else{
                bq+=cnt/k;
                cnt=0;
            }
        }
        bq+=cnt/k;
        if(bq>=m){
            return true;
        }
        else{
            return false;
        }
    }
    int minDays(vector<int>& bloomDay, int m, int k) {
        int l = *min_element(bloomDay.begin(),bloomDay.end());
        int r = *max_element(bloomDay.begin(),bloomDay.end());
        int n = bloomDay.size();

        if(1LL*m*k>n) return -1;

        int ans = 0;

        while(l<=r){
            int mid = l+(r-l)/2;

            if(possible(bloomDay,mid,m,k)){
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