
// 2256. MINIMUM AVERAGE DIFFERENCE

/** T.C. - O(N) & S.C. - O(1) **/

/* C++ */
// https://leetcode.com/problems/minimum-average-difference/solutions/8639157/c-solution-tc-on-sc-on-by-nidhi_kamal-y0fp/

/* JAVA */
// https://leetcode.com/problems/minimum-average-difference/solutions/8639166/java-o1-constant-space-by-nidhi_kamal-44jc/

#include<iostream>
#include<vector>
#include<numeric>

using namespace std ;

int minimumAverageDifference(vector<int>& nums) {
    int n = nums.size() ;
    long long totalSum = accumulate(nums.begin(), nums.end(), 0LL) ;
    long long prefSum = 0, minDiff = LLONG_MAX ;
    int ans = 0 ;
    for(int i = 0; i < n; ++i) {
        prefSum += nums[i] ;
        long long prefAvg = prefSum / (i + 1) ;
        long long suffAvg = 0 ;
        if(i != n - 1) {
            suffAvg = (totalSum - prefSum) / (n - i - 1) ;
        }
        long long diff = abs(prefAvg - suffAvg) ;
        if(minDiff > diff) {
            minDiff = diff ;
            ans = i ;
        }
    }
    return ans ;
}

/** O(N) Space **/
/*int minimumAverageDifference(vector<int>& nums) {
	int n = nums.size() ;
    vector<long long> suffSum(n) ;
    suffSum[n - 1] = nums[n - 1] ;
    for(int i = n - 2; i >= 0; --i) {
        suffSum[i] = nums[i] + suffSum[i + 1] ;
    }
    long long prefSum = 0, minDiff = INT_MAX ;
    // long long prefSum = 0, minDiff = LLONG_MAX ;
    int ans = 0 ;
    for(int i = 0; i < n; ++i) {
        prefSum += nums[i] ;
        long long prefAvg = prefSum / (i + 1) ;
        long long suffAvg = 0 ;
        if(i != n - 1) {
            suffAvg = suffSum[i + 1] / (n - i - 1) ;
        }
        long long diff = abs(prefAvg - suffAvg) ;
        if(minDiff > diff) {
            minDiff = diff ;
            ans = i ;
        }
    }
    return ans ;
}*/

int main() {
	vector<int> nums ;
	int n, e ;
	
	cout << endl ;
	cout << "  MINIMUM AVERAGE DIFFERENCE " << endl ;
	cout << " ^^^^^^^^^^^^^^^^^^^^^^^^^^^^" << endl ;
	
	cout << endl ;
	cout << "Enter length of the array, n = " ;
	cin >> n ;
	
	cout << endl ;
	cout << "Enter elements of the array....." << endl ;
	for(int i = 0; i < n; ++i) {
		cin >> e ;
		nums.push_back(e) ;
	}
	
	e = minimumAverageDifference(nums) ;
	
	cout << endl ;
	cout << "Minimum Average Difference = " << e << endl ;	
	
	cout << endl ;
	
	system("pause") ;
	
	return 0 ;
}