
// 409. LONGEST PALINDROME

/** T.C. - O(N) & S.C. - O(1) **/

/* C++ */
// https://leetcode.com/problems/longest-palindrome/solutions/8630950/c-solution-by-nidhi_kamal-wg6s/

/* JAVA */
// https://leetcode.com/problems/longest-palindrome/solutions/8630955/java-hash-map-solution-by-nidhi_kamal-p3hx/

#include<iostream>
#include<unordered_map>

using namespace std ;

int longestPalindrome(string s) {
    int ans = 0 ;
    bool oddFreq = false ;
    unordered_map<char, int> freqMap ;
    for(char& c : s) {
        freqMap[c]++ ;
    }
    for(auto& f : freqMap) {
        int freq = f.second ;
        if(freq % 2 == 0) {
            ans += freq ;
        }
        else {
            ans += freq - 1 ;
            oddFreq = true ;
        }
    }
    return oddFreq ? ans + 1 : ans ;
}

int main(){
	string s ;
	int ans ;
	
	cout << endl ;
	cout << "  LONGEST PALINDROME " << endl ;
	cout << " --------------------" << endl ;
	
	cout << endl ;
	cout << "Enter a string.....\n" ;
	cin >> s ;
	
	cout << endl ;
    ans = longestPalindrome(s) ;
	
	cout << "Length of the longest palindrome = " << ans << endl ;
	
	cout << endl ;
	
	system("pause") ;
	
	return 0 ;
}

/*int longestPalindrome(string s) {
	int cnt = 0 ;
	bool flag = false ;
	unordered_map<char, int> freq ;
	for(char& c : s) {
		freq[c]++ ;
	}
	for(auto& f : freq) {
		if(f.second%2 == 0) {
			cnt += f.second ;
		}
		else {
			if(f.second > 1) {
				cnt += f.second-1 ;
			}
			else {
				flag = true ;
			}
		}
	}
	return flag==false ? cnt : cnt+1 ;
}*/