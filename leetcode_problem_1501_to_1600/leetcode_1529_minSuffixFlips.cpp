
// 1529. MINIMUM SUFFIX FLIPS

/** T.C. - O(N) & S.C. - O(1) **/

/* C++ */
// https://leetcode.com/problems/minimum-suffix-flips/solutions/8633196/c-solution-beats-9304-by-nidhi_kamal-v00d/

/* JAVA */
// https://leetcode.com/problems/minimum-suffix-flips/solutions/8633199/java-greedy-solution-beats-9894-tc-on-sc-9xaz/

#include<iostream>

using namespace std ;

int minFlips(string target) {
    int flips = 0 ;
    char curr = '0' ;
    for(char t : target) {
        if(t != curr) {
            ++flips ;
            curr = t ;
        }
    }
    return flips ;
}

/*int minFlips(string target) {
    int flips = 0 ;
    char status = '0' ;
    for(char t : target) {
        if(t != status) {
            ++flips ;
            status = (status == '0') ? '1' : '0' ;
        }
    }
    return flips ;
}*/

int main(){
	string target ;
	int flips ;
	
	cout << endl ;
	cout << "  MINIMUM SUFFIX FLIPS " << endl ;
	cout << " ``````````````````````" << endl ;
	
	cout << endl ;
	cout << "Enter a binary string, target = " ;
	cin >> target ;
	
    flips = minFlips(target) ;
	
	cout << endl ;
	cout << "Minimum Flips = " << flips << endl ;
	
	cout << endl ;
	
	system("pause") ;
	
	return 0 ;
}