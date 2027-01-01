// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        
        long long left = 1;
        long long right= n;

        while(left<=right){
            long long mid = (right+left)/2;
 
            bool isBad = isBadVersion(mid);

            if(isBad){
                right = mid-1;
            }
            else left = mid+1;
        }
        return right+1;
    }
};