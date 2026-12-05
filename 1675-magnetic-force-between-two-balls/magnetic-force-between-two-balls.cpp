class Solution {
public:
    bool find(vector<int>& position,int mid,int m){
        int cnt=1;
        int last = position[0];
        for(int i = 1;i<position.size();i++){
            if((position[i]-last)>=mid){
                cnt++;
                last = position[i];
            }
        }
        return cnt>=m;

    }
    int maxDistance(vector<int>& position, int m) {
        
        sort(position.begin(),position.end());
        int l = 1;
        int r = *max_element(position.begin(),position.end());
        while(l<=r){
            int mid = l+(r-l)/2;

            if(find(position,mid,m)){
                l = mid+1;
            }
            else{
                r = mid-1;
            }
        }
        return r;

    }
};