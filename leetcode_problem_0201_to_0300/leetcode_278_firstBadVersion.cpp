
// 278. FIRST BAD VERSION

/** T.C. - O(log N) & S.C. - O(1) **/

/** C++ **/
// https://leetcode.com/problems/first-bad-version/solutions/8671171/c-solution-binary-search-olog-n-by-nidhi-qmzp/

/** JAVA **/
// https://leetcode.com/problems/first-bad-version/solutions/8671176/java-runtime-beats-9988-binary-search-ol-pm4q/

#include<iostream>

using namespace std ;

// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int start = 1, end = n, mid = 0 ;
        while(start < end) {
            mid = start + (end - start) / 2 ;
            if(isBadVersion(mid)) {
                end = mid ;
            }
            else {
                start = mid + 1 ;
            }
        }
        return start ;
    }
};