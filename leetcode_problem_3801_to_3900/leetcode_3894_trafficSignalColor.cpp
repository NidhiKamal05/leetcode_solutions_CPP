
// 3894. TRAFFIC SIGNAL COLOR

/** T.C. - O(1) & S.C. - O(1) **/

/* C++ */
// https://leetcode.com/problems/traffic-signal-color/solutions/8664007/c-o1-solution-using-simple-if-statements-snb0/

/* JAVA */
// https://leetcode.com/problems/traffic-signal-color/solutions/8664012/java-runtime-beats-100-o1-time-simple-if-4lg7/

#include<iostream>

using namespace std ;

string trafficSignal(int timer) {
	return timer == 0 ? "Green" : (timer == 30 ? "Orange" : (timer > 30 && timer <= 90 ? "Red" : "Invalid")) ;
}

int main() {
	int timer ;
	string ans ;
	
	cout << endl ;
	cout << "  COUNT THE NUMBER OF FAIR PAIRS " << endl ;
	cout << " ````````````````````````````````" << endl ;
	
	cout << endl ;
	cout << "Enter timer = " ;
	cin >> timer ;
	
    ans = trafficSignal(timer) ;
	
	cout << endl ;
	cout << "Signal = " << ans << endl ;
	
	cout << endl ;
	
	system("pause") ;
	
	return 0 ;
}