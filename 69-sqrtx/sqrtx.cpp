class Solution {
public:
    int mySqrt(int n) {
      
      int l = 0;
      int r = n;
      int ans = 0;

      while(l<=r){
        int mid = (l+r)/2;

        if(1LL*mid*mid<=n){
            ans=mid;
            l = mid+1;
        }
        else{
            r = mid-1;
        }
        
      }
      return ans;
    }
};