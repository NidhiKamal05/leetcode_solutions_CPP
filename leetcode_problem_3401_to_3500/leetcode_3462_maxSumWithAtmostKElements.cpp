
// 3462. MAXIMUM SUM WITH AT MOST K ELEMENTS

/** T.C. - O(n.m logm + k log(n.m)) & S.C. - O(N.M) **/

/** C++ **/
// https://leetcode.com/problems/maximum-sum-with-at-most-k-elements/solutions/8652596/c-greedy-solution-by-nidhi_kamal-og4s/

/** JAVA **/
// https://leetcode.com/problems/maximum-sum-with-at-most-k-elements/solutions/8652604/java-solution-by-nidhi_kamal-o9i3/

#include<iostream>
#include<vector>
#include<queue>
#include<algorithm>

using namespace std ;

/*void rSort(vector<int>& v) {
	int n = v.size() ;
	for(int i = 0; i < n-1; ++i) {
		for(int j = i+1; j < n; ++j) {
			if(v[i] < v[j]) {
				swap(v[i], v[j]) ;
			}
		}
	}
}*/

long long maxSum(vector<vector<int>>& grid, vector<int>& limits, int k) {
    long long sum = 0 ;
    priority_queue<int> pq ;
    for(int i = 0; i < grid.size(); ++i) {
		// rSort(grid[i]) ;
        sort(grid[i].rbegin(), grid[i].rend()) ;
        for(int j = 0; j < limits[i]; ++j) {
            pq.push(grid[i][j]) ;
        }
    }
    for(int i = 0; i < k; ++i) {
        sum += pq.top() ;
        pq.pop() ;
    }
    return sum ;
}

int main() {
	vector<vector<int>> grid ;
	vector<int> limits ;
	int m, n, e, k ;
	long long sum ;
	
	cout << endl ;
	cout << "  MAXIMUM SUM WITH AT MOST K ELEMENTS " << endl ;
	cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl ;
	
	cout << endl ;
	cout << "Enter size of row : " ;
	cin >> m ;
	
	cout << endl ;
	cout << "Enter size of col : " ;
	cin >> n ;
	
	cout << endl ;
	cout << "Enter elements of the 2D-array...." << endl ;
	for(int i=0; i<m; ++i) {
		vector<int> row ;
		for(int j=0; j<n; ++j) {
			cin >> e ;
			row.push_back(e) ;
		}
		grid.push_back(row) ;
	}
	
	cout << endl ;
	cout << "Enter elements of the array, limits...." << endl ;
	for(int i=0; i<m; ++i) {
		cin >> e ;
		limits.push_back(e) ;
	}
	
	cout << endl ;
	cout << "Enter an integer, k = " ;
	cin >> k ;
	
	sum = maxSum(grid, limits, k) ;
	
	cout << endl ;
	cout << "Maximum Sum = " << sum << endl ;
	
	cout << endl ;
	
	system("pause") ;
	
	return 0 ;
}