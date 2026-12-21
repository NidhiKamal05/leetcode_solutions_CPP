
// 3545. MINIMUM DELETIONS FOR AT MOST K DISTINCT CHARACTERS

/** T.C. - O(N + MlogM) & S.C. - O(M) **/

/* C++ */
// https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/solutions/8656184/c-hash-map-sorting-greedy-counting-by-ni-2p0c/

/* JAVA */
// https://leetcode.com/problems/minimum-deletions-for-at-most-k-distinct-characters/solutions/8656179/java-greedy-solution-by-nidhi_kamal-k15y/

#include<iostream>
#include<vector>
#include<unordered_map>
#include<algorithm>

using namespace std ;

int minDeletion(string s, int k) {
    unordered_map<char, int> freq ;
    for(char& ch : s) {
        freq[ch]++ ;
    }
    if(freq.size() <= k) {
        return 0 ;
    }
    vector<int> counts ;
    for(auto& f : freq) {
        counts.push_back(f.second) ;
    }
    sort(counts.begin(), counts.end()) ;
    int minDel = 0 ;
    for(int i = 0; i < counts.size() - k; ++i) {
        minDel += counts[i] ;
    }
    return minDel ;
}

int main() {
	string s ;
	int k, minDel ;
	
	cout << endl ;
	cout << "  MINIMUM DELETIONS FOR AT MOST K DISTINCT CHARACTERS " << endl ;
	cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl ;
	
	cout << endl ;
	cout << "Enter a string...." << endl ;
	cin >> s ;
	
	cout << endl ;
	cout << "Enter an integer, k = " ;
	cin >> k ;
	
	minDel = minDeletion(s, k) ;
	
	cout << endl ;
	cout << "Minimum Deletions = " << minDel << endl ;
	
	cout << endl ;
	
	system("pause") ;
	
	return 0 ;
}

/*
int minDeletion(string s, int k) {
    int minDel = 0 ;
    unordered_map<char, int> freq ;
    vector<int> counts ;
    for(char& ch : s) {
        freq[ch]++ ;
    }
    if(freq.size() <= k) {
        return minDel ;
    }
    for(auto& f : freq) {
        counts.push_back(f.second) ;
    }
    sort(counts.begin(), counts.end()) ;
    int d = counts.size() - k ;
    for(int i=0; i<d; ++i) {
        minDel += counts[i] ;
    }
    return minDel ;
}
*/


/*class Solution {
    public int minDeletion(String s, int k) {
        int minDel = 0 ;
        Map<Character, Integer> freq = new HashMap<>() ;
        List<Integer> counts = new ArrayList<>() ;
        for(char ch : s.toCharArray()) {
            if(freq.containsKey(ch)) {
                freq.put(ch, freq.get(ch)+1) ;
                continue ;
            }
            freq.put(ch, 1) ;
        }
        if(freq.size() <= k) {
            return minDel ;
        }
        counts.addAll(freq.values()) ;
        Collections.sort(counts) ;
        int d = counts.size() - k ;
        for(int i=0; i<d; ++i) {
            minDel += counts.get(i) ;
        }
        return minDel ;
    }
}*/