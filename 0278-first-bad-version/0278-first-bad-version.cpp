// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        
        int i=1;
        int j=n;
        long long f_bad=n;
        while(i<=j){
            long long mid=i+(j-i)/2;

            if(isBadVersion(mid)){
                f_bad=mid;
                j=mid-1;
            }else{
                i=mid+1;
            }
        }
        return (int)f_bad;
    }
};