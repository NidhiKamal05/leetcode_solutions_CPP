
// 1791. FIND CENTER OF STAR GRAPH

/** T.C. - O(1) & S.C. - O(1) **/

/** C++ **/
// https://leetcode.com/problems/find-center-of-star-graph/solutions/8669837/c-o1-solution-0-ms-runtime-beats-100-by-zk7bn/

/** JAVA **/
// https://leetcode.com/problems/find-center-of-star-graph/solutions/8669831/java-runtime-beats-100-o1-solution-by-ni-e6ak/

#include<iostream>
#include<vector>
// #include<unordered_map>

/** T.C  - O(N) & S.C. - O(N) **/
/*int findCenter(vector<vector<int>>& edges) {
    unordered_map<int, int> degree ;
    for(vector<int> edge : edges) {
        degree[edge[0]]++ ;
        degree[edge[1]]++ ;
    }
    int n = degree.size() ;
    for(auto& d : degree) {
        if(d.second == n - 1) {
            return d.first ;
        }
    }
    return -1 ;
}*/

int findCenter(vector<vector<int>>& edges) {
    if(edges[0][0] == edges[1][0] || edges[0][0] == edges[1][1]) {
        return edges[0][0] ;
    }
    return edges[0][1] ;
}
	
int main() {
	vector<vector<int>> edges ;
	int u, v, n, center ;
	
	cout << endl ;
	cout << "  FIND CENTER OF STAR GRAPH " << endl ;
	cout << " ~~~~~~~~~~~~~~~~~~~~~~~~~~~" << endl ;
	
	cout << endl ;
	cout << "Enter size of the array, n = " ;
	cin >> n ;
	
	cout << endl ;
	cout << "Enter elements of the array, edges...." << endl ;
	for(int i = 0; i < n; ++i) {
		cout << endl ;
		cout << "u = " ;
		cin >> u ;
		cout << "v = " ;
		cin >> v ;
		edges.push_back({u, v}) ;
	}
	
	center = findCenter(edges) ;
	
	cout << endl ;
	cout << "Center of Star graph = " << center << endl ;
	
	cout << endl ;
	
	system("pause") ;
	
	return 0 ;
}