
// 1827. MINIMUM OPERATIONS TO MAKE THE ARRAY INCREASING

/** T.C. - O(N) & S.C. - O(1) **/

/** C++ **/
// https://leetcode.com/problems/minimum-operations-to-make-the-array-increasing/solutions/8648834/c-greedy-solution-tc-on-sc-o1-by-nidhi_k-djy0/

/** JAVA **/
// https://leetcode.com/problems/minimum-operations-to-make-the-array-increasing/solutions/8648824/java-solution-beats-8023-by-nidhi_kamal-kddx/

#include<iostream>
#include<vector>

using namespace std ;

int minOperations(vector<int>& nums) {
	int n = nums.size(), minOp = 0 ;
    for(int i = 1; i < n; ++i) {
        if(nums[i - 1] >= nums[i]) {
            int op = nums[i - 1] - nums[i] + 1 ;
            nums[i] += op ;
            minOp += op ;
        }
    }
    return minOp ;
}

int main() {
	vector<int> nums ;
	int n, e ;
	
	cout << endl ;
	cout << "  MINIMUM OPERATIONS TO MAKE THE ARRAY INCREASING " << endl ;
	cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl ;
	
	cout << endl ;
	cout << "Enter size of the array : " ;
	cin >> n ;
	
	cout << endl ;
	cout << "Enter elements of the array...." << endl ;
	for(int i=0; i<n; ++i) {
		cin >> e ;
		nums.push_back(e) ;
	}
	
	e = minOperations(nums) ;
	
	cout << endl ;
	cout << "Minimum Operations = " << e << endl ;
	
	cout << endl ;
	
	system("pause") ;
	
	return 0 ;
}