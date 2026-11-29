
// 1456. MAXIMUM NUMBER OF VOWELS IN A SUBSTRING OF GIVEN LENGTH

/** T.C. - O() & S.C. - O() **/

/* C++ */
// https://leetcode.com/problems/maximum-number-of-vowels-in-a-substring-of-given-length/solutions/8628788/c-fixed-size-sliding-window-by-nidhi_kam-hsyp/

/* JAVA */
// https://leetcode.com/problems/maximum-number-of-vowels-in-a-substring-of-given-length/solutions/8628784/java-solution-string-sliding-window-by-n-u2r7/

#include<iostream>

using namespace std ;

bool isVowel(char c) {
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ;
}

int maxVowels(string s, int k) {
    int n = s.length(), left = 0 ;
    int vowel = 0, maxVowel = 0 ;
    for(int right = 0; right < n; ++right) {
        if(isVowel(s[right])) {
            ++vowel ;
        }
        if((right - left + 1) == k) {
            maxVowel = max(vowel, maxVowel) ;
            if(isVowel(s[left])) {
                --vowel ;
            }
            ++left ;
        }
    }
    return maxVowel ;
}

int main(){
	string s ;
	int k, ans ;
	
	cout << endl ;
	cout << "  MAXIMUM NUMBER OF VOWELS IN A SUBSTRING OF GIVEN LENGTH " << endl ;
	cout << " `````````````````````````````````````````````````````````" << endl ;
	
	cout << endl ;
	cout << "Enter a string, s = " ;
	cin >> s ;
	
	cout << endl ;
	cout << "Enter an integer, k = " ;
	cin >> k ;
	
	cout << endl ;
    ans = maxVowels(s, k) ;
	
	cout << "Result = " << ans << endl ;
	
	cout << endl ;
	
	system("pause") ;
	
	return 0 ;
}

/** TIME LIMIT EXCEEDED **/
/*bool isVowel(char c) {
	return ((c=='a')||(c=='e')||(c=='i')||(c=='o')||(c=='u')) ? true : false ;
}
int maxVowels(string s, int k) {
	int n = s.length() ;
	int cntVowel = 0, maxCnt = 0 ;
	for(int i=0; i<=n-k; ++i) {
		cntVowel = 0 ;
		for(int j=i; j<i+k; ++j) {
			if(isVowel(s[j])) {
				++cntVowel ;
			}
		}
		maxCnt = max(cntVowel, maxCnt) ;
	}
	return maxCnt ;
}*/