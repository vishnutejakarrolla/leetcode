class Solution {
public:
    int maxInd(vector<vector<int>>&mat,int n,int m,int mid){
        int maxVal = 0;
        int ind = 0;

        for(int i =0;i<n;i++){
            if(mat[i][mid]>maxVal){
                maxVal = mat[i][mid];
                ind = i;
            }
        }
        return ind;
    }
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int n = mat.size();
        int m = mat[0].size();

        int l = 0;
        int r = m-1;

        while(l<=r){
            int mid = l+(r-l)/2;

            int maxRowInd = maxInd(mat,n,m,mid);

            int left = (mid > 0) ? mat[maxRowInd][mid - 1] : -1;
            int right = (mid < m - 1) ? mat[maxRowInd][mid + 1] : -1;

            if(mat[maxRowInd][mid]>left && 
                mat[maxRowInd][mid]>right){
                return {maxRowInd,mid};
            }
            else if(mat[maxRowInd][mid]<right){
                l = mid+1;
            }
            else{
                r = mid-1;
            }
        }
        return {-1,-1};
    }
};