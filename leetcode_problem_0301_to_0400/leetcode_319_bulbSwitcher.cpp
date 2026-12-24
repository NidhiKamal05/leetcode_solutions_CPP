
// 319. BULB SWITCHER

// Brute Force
/** T.C. - O(nlogn) & S.C. - O(n) **/

// Optimized
/** T.C. - O(1) & S.C. - O(1) **/

/** C++ **/
// https://leetcode.com/problems/bulb-switcher/solutions/8660092/c-runtime-beats-100-brute-force-optimize-xqbw/

/** JAVA **/
// https://leetcode.com/problems/bulb-switcher/solutions/8660107/java-o1-time-beats-100-brute-force-to-op-ysfk/

#include<iostream>
#include<cmath>
// #include<vector>

using namespace std ;

/**
 let n = 10 bulbs
 toggle every ith bulb in each round, after 1st round
 ON = 1 and OFF = 0
 ROUND 1:  1 1 1 1 1 1 1 1 1 1
 ROUND 2:  1 0 1 0 1 0 1 0 1 0
 ROUND 3:  1 0 0 0 1 1 1 0 0 0
 ROUND 4:  1 0 0 1 1 1 1 1 0 0
 ROUND 5:  1 0 0 1 0 1 1 1 0 1
 ROUND 6:  1 0 0 1 0 0 1 1 0 1
 ROUND 7:  1 0 0 1 0 0 0 1 0 1
 ROUND 8:  1 0 0 1 0 0 0 0 0 1
 ROUND 9:  1 0 0 1 0 0 0 0 1 1
 ROUND 10: 1 0 0 1 0 0 0 0 1 0
 No. of bulbs that are on after 'n' rounds = sqrt(n)
 sqrt(10) = 3.1622776602 = 3
**/

/** BRUTE FORCE - TLE **/
/*int bulbSwitcher(int n) {
	vector<bool> bulbs(n + 1, 0) ;
	for(int round = 1; round <= n; ++round) {
		for(int i = round; i <= n; i += round) {
			bulbs[i] = !bulbs[i] ;
		}
	}
	int ans = 0 ;
	for(int i = 1; i <= n; ++i) {
		ans += bulbs[i] ;
	}
    return ans ;
}*/

/** OPTIMIZED **/
int bulbSwitcher(int n) {
    return sqrt(n) ;
}
	
int main() {
	int ans, n ;
	
	cout << endl ;
	cout << "  BULB SWITCHER " << endl ;
	cout << " ~~~~~~~~~~~~~~~" << endl ;
	
	cout << endl ;
	cout << "Enter number of bulbs, n = " ;
	cin >> n ;
	
	ans = bulbSwitcher(n) ;
	
	cout << endl ;
	cout << "No. of bulbs that are on after '" << n << "' rounds = " << ans << endl ;
	
	cout << endl ;
	
	system("pause") ;
	
	return 0 ;
}