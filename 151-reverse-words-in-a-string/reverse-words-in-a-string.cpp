class Solution {
public:
    void reverse(string& s,int n,int l,int r){
        
        while(l<=r){
            swap(s[l],s[r]);
            r--;
            l++;
        }
        return;
    }
    string reverseWords(string s) {
        int n = s.length();
        reverse(s,n,0,n-1);

        int i = 0;
        int l = 0;
        int r = 0;
        while(i<n){
            while(i<n && s[i]==' '){
                i++;
            }
            while(i<n && s[i]!=' '){
                s[r++] = s[i++];
            }
            if(l<r){
                reverse(s,n,l,r-1);
                s[r++] = ' ';
                l = r;
            }
            
        }
        if(r>0){
            s.resize(r-1);
        }
        return s;
    }
};