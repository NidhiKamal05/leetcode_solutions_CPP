
// 2233. MAXIMUM PRODUCT AFTER K INCREMENTS

/** T.C. - O((n+k)logn) & S.C. - O(N) **/

/** C++ **/
// https://leetcode.com/problems/maximum-product-after-k-increments/solutions/8651566/c-solution-beats-9233-min-heap-greedy-by-g7sv/

/** JAVA **/
// https://leetcode.com/problems/maximum-product-after-k-increments/solutions/8651573/java-greedy-solution-using-min-heap-by-n-ornt/

#include<iostream>
#include<vector>
#include<queue>

using namespace std ;

int maximumProduct(vector<int>& nums, int k) {
    priority_queue<int, vector<int>, greater<int>> minHeap(nums.begin(), nums.end());
    while(k--) {
        int num = minHeap.top() ;
        minHeap.pop() ;
        minHeap.push(num + 1) ;
    }
    long prod = 1 ;
    while(!minHeap.empty()) {
        prod *= minHeap.top() ;
        prod %= 1000000007LL ;
        minHeap.pop() ;
    }
    return (int)prod ;
}

int main() {
	vector<int> nums ;
	int n, e, k ;
	
	cout << endl ;
	cout << "  MAXIMUM PRODUCT AFTER K INCREMENTS " << endl ;
	cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl ;
	
	cout << endl ;
	cout << "Enter size of the array, n = " ;
	cin >> n ;
	
	cout << endl ;
	cout << "Enter elements of the array...." << endl ;
	for(int i = 0; i < n; ++i) {
		cin >> e ;
		nums.push_back(e) ;
	}
	
	cout << endl ;
	cout << "Enter an integer, k = " ;
	cin >> k ;
	
	e = maximumProduct(nums, k) ;
	
	cout << endl ;
	cout << "Maximum Product = " << e << endl ;
	
	cout << endl ;
	
	system("pause") ;
	
	return 0 ;
}