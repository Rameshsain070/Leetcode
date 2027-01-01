// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        // Binary search
        long long start = 0, end = n;
        long long mid = (start + end) / 2;
        while (isBadVersion(mid) == false) {
            // if version is not bad move to Right
            start = mid+1;
            mid = (start+end)/2;
        }
        // We got bad version at mid. Now move left
        cout << "mid:" << mid << "\n";
        for (int i=mid;i>=0;i--) {
            if (isBadVersion(i) == false)
                return i+1;
        }
        return 0;
    }
};