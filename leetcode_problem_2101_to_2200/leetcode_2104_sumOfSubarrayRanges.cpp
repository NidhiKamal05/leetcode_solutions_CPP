
// 2104. SUM OF SUBARRAY RANGES

/** T.C. - O(N^2) & S.C. - O(1) **/

/** C++ **/
// https://leetcode.com/problems/sum-of-subarray-ranges/solutions/8655054/c-solution-beats-8272-by-nidhi_kamal-lupl/

/** JAVA **/
// https://leetcode.com/problems/sum-of-subarray-ranges/solutions/8655058/java-brute-force-solution-beats-8890-by-8txdm/

#include<iostream>
#include<vector>

using namespace std ;

long long subArrayRanges(vector<int>& nums) {
    long long sum = 0 ;
    int n = nums.size() ;
    for(int i = 0; i < n; ++i) {
        int smallest = nums[i], largest = nums[i] ;
        for(int j = i; j < n; ++j) {
            smallest = min(nums[j], smallest) ;
            largest = max(nums[j], largest) ;
            sum += (largest - smallest) ;
        }
    }
    return sum ;
}

int main() {
	vector<int> nums ;
	int e, n ;
	long long ans ;
	
	cout << endl ;
	cout << "  SUM OF SUBARRAY RANGES " << endl ;
	cout << " ~~~~~~~~~~~~~~~~~~~~~~~~" << endl ;
	
	cout << endl ;
	cout << "Enter size of the array, n = " ;
	cin >> n ;
	
	cout << endl ;
	cout << "Enter elements of the array...." << endl ;
	for(int i = 0; i < n; ++i) {
		cin >> e ;
		nums.push_back(e) ;
	}
	
	ans = subArrayRanges(nums) ;
	
	cout << endl ;
	cout << "Sum = " << ans << endl ;
	
	cout << endl ;
	
	system("pause") ;
	
	return 0 ;
}