
// 945. MINIMUM INCREMENT TO MAKE ARRAY UNIQUE

/** T.C. - O(NLogN) & S.C. - O(1) **/

/** C++ **/
// https://leetcode.com/problems/minimum-increment-to-make-array-unique/solutions/8650181/c-solution-greedy-sorting-by-nidhi_kamal-pv0f/

/** JAVA **/
// https://leetcode.com/problems/minimum-increment-to-make-array-unique/solutions/8650184/java-runtime-beats-8415-sorting-greedy-a-v07q/

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std ;

int minIncrementForUnique(vector<int>& nums) {
	sort(nums.begin(), nums.end()) ;
    int n = nums.size(), minMoves = 0 ;
    for(int i = 1; i < n; ++i) {
        if(nums[i - 1] >= nums[i]) {
            int moves = nums[i - 1] - nums[i] + 1 ;
            nums[i] += moves ;
            minMoves += moves ;
        }
    }
    return minMoves ;
}

int main() {
	vector<int> nums ;
	int n, e ;
	
	cout << endl ;
	cout << "  MINIMUM INCREMENT TO MAKE ARRAY UNIQUE " << endl ;
	cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl ;
	
	cout << endl ;
	cout << "Enter size of the array : " ;
	cin >> n ;
	
	cout << endl ;
	cout << "Enter elements of the array...." << endl ;
	for(int i=0; i<n; ++i) {
		cin >> e ;
		nums.push_back(e) ;
	}
	
	e = minIncrementForUnique(nums) ;
	
	cout << endl ;
	cout << "Minimum Increment = " << e << endl ;
	
	cout << endl ;
	
	system("pause") ;
	
	return 0 ;
}