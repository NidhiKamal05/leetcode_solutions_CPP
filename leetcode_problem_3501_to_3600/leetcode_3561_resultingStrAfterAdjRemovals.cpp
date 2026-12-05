
// 3561. RESULTING STRING AFTER ADJACENT REMOVALS

/** T.C. - O(N) & S.C. - O(N) **/

/* C++ */
// https://leetcode.com/problems/resulting-string-after-adjacent-removals/solutions/8635336/c-stack-implementation-using-string-on-b-5os5/

/* JAVA */
// https://leetcode.com/problems/resulting-string-after-adjacent-removals/solutions/8635347/java-solution-stack-string-builder-by-ni-z1g2/

#include<iostream>

using namespace std ;

string resultingString(string s) {
    string str ;
    str += s[0] ;
    for(int i = 1; i < s.length(); ++i) {
        if(!str.empty()) {
            char top = str.back() ;
            int diff = abs(top - s[i]) ;
            if(diff == 1 || diff == 25) {
                str.pop_back() ;
            }
            else {
                str += s[i] ;
            }
        }
        else {
            str += s[i] ;
        }
    }
    return str ;
}

int main() {
	string s, res ;
	
	cout << endl ;
	cout << "  RESULTING STRING AFTER ADJACENT REMOVALS " << endl ;
	cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl ;
	
	cout << endl ;
	cout << "Enter a string, s = " ;
	cin >> s ;
	
	res = resultingString(s) ;
	
	cout << endl ;
	cout << "After removals = \"" << res << "\"" << endl ;
	
	cout << endl ;
	
	system("pause") ;
	
	return 0 ;
}




/*string resultingString(string s) {
	string st ;
	st.push_back(s[0]) ;
	for(int i=1; i<s.length(); ++i) {
		char ch = s[i] ;
		if(!st.empty() && (ch-1 == st.back() || ch+1 == st.back())) {
			st.pop_back() ;
			continue ;
		}
		if((st.back() == 'z' && ch == 'a') && !st.empty()) {
			st.pop_back() ;
			continue ;
		}
		if((st.back() == 'a' && ch == 'z') && !st.empty()) {
			st.pop_back() ;
			continue ;
		}
		st.push_back(ch) ;
	}
	return st ;
}*/