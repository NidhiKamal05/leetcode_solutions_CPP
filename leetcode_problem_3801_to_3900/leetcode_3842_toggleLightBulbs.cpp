
// 3842. TOGGLE LIGHT BULBS

/** T.C. - O(NLogN) & S.C. - O(K) **/

/* C++ */
// https://leetcode.com/problems/toggle-light-bulbs/solutions/8662472/c-solution-hash-map-by-nidhi_kamal-nklx/

/* JAVA */
// https://leetcode.com/problems/toggle-light-bulbs/solutions/8662476/java-by-nidhi_kamal-ly8k/

#include<iostream>
#include<vector>
#include<map>

using namespace std ;

vector<int> toggleLightBulbs(vector<int>& bulbs) {
    map<int, int> bulbFreq ;
    for(int b : bulbs) {
        bulbFreq[b]++ ;
    }
    vector<int> ans ;
    for(auto& bf : bulbFreq) {
        if(bf.second % 2) {
            ans.push_back(bf.first) ;
        }
    }
    return ans ;
}

int main() {
	vector<int> bulbs, res ;
	int len, e ;
	
	cout << endl ;
	cout << "  TOGGLE LIGHT BULBS " << endl ;
	cout << " ````````````````````" << endl ;
	
	cout << "Enter size of the array : " ;
	cin >> len ;
	
	cout << endl << "Enter elements of the array : " << endl ;
	for(int i = 0; i<len; i++){
		cin >> e ;
		bulbs.push_back(e) ;
	}
	
    res = toggleLightBulbs(bulbs) ;
	
	cout << endl ;
	cout << "Result...." << endl ;
	cout << "[ " ;
	for(int& r : res) {
		cout << r << " " ;
	}
	cout << "]" << endl ;
	
	cout << endl ;
	
	system("pause") ;
	
	return 0 ;
}