
// 2295. REPLACE ELEMENTS IN AN ARRAY

/** T.C. - O(N + M) & S.C. - O(N) **/

/* C++ */
// https://leetcode.com/problems/replace-elements-in-an-array/solutions/8641920/c-solution-unordered-map-by-nidhi_kamal-68eo/

/* JAVA */
// https://leetcode.com/problems/replace-elements-in-an-array/solutions/8641924/java-runtime-beats-8835-tc-on-m-sc-on-by-xu9i/

#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std ;

vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
    int n = nums.size() ;
    unordered_map<int, int> mp ;
    for(int i = 0; i < n; ++i) {            
        mp[nums[i]] = i ;
    }
    int m = operations.size() ;
    for(int i = 0; i < m; ++i) {
        int idx = mp[operations[i][0]] ;
        nums[idx] = operations[i][1] ;
        mp[operations[i][1]] = idx ;
    }
    return nums ;
}

int main() {
	int n, e ;
	vector<int> nums, ans ;
	vector<vector<int>> operations ;
	
	cout << endl ;
	cout << "  REPLACE ELEMENTS IN AN ARRAY " << endl ;
	cout << " ------------------------------" << endl ;
	
	cout << endl ;
	cout << "Enter size of the array nums, n = " ;
	cin >> n ;
	
	cout << endl ;
	cout << "Enter elements of nums...." << endl ;
	for(int i=0; i<n; ++i) {
		cin >> e ;
		nums.push_back(e) ;
	}
	
	cout << endl ;
	cout << "Enter size of the array operations, n = " ;
	cin >> n ;
	
	cout << endl ;
	cout << "Enter elements of operations (2D array)...." << endl ;
	for(int i=0; i<n; ++i) {
		vector<int> v ;
		cout << "Enter " << i << "th operation : \n" ;
		cin >> e ;
		v.push_back(e) ;
		cin >> e ;
		v.push_back(e) ;
		operations.push_back(v) ;
	}
	
	ans = arrayChange(nums, operations) ;
	
	cout << endl ;
	cout << "After Replacement....." << endl ;
	cout << "[ " ;
	for(int& a : ans) {
		cout << a << " " ;
	}
	cout << "]" << endl ;
	
	cout << endl ;
	
	system("pause") ;
	
	return 0 ;
}