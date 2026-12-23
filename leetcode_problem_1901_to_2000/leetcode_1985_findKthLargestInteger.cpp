
// 1985. FIND THE KTH LARGEST INTEGER IN THE ARRAY

/** T.C. - O(n*m*logn) & S.C. - O(logn) **/

/** C++ **/
// https://leetcode.com/problems/find-the-kth-largest-integer-in-the-array/solutions/8658787/c-solution-sorting-custom-comparator-by-gwnjo/

/** JAVA **/
// https://leetcode.com/problems/find-the-kth-largest-integer-in-the-array/solutions/8658793/java-solution-runtime-beats-9632-by-nidh-2awo/

#include<iostream>
#include<vector>
#include<algorithm>

using namespace std ;

string kthLargestNumber(vector<string>& nums, int k) {
    auto compare = [](const string& a, const string& b) {
        if(a.size() == b.size()) {
            return a > b ;
        }
        return a.size() > b.size() ;
    } ;
    sort(nums.begin(), nums.end(), compare) ;
    return nums[k - 1] ;
}

int main() {
	string num ;
	vector<string> nums ;
	int n, k ;
	
	cout << endl ;
	cout << "  FIND THE KTH LARGEST INTEGER IN THE ARRAY " << endl ;
	cout << " ===========================================" << endl ;
	
	cout << endl ;
	cout << "Enter size of the array : " ;
	cin >> n ;
	
	cout << endl ;
	cout << "Enter elements of the array..." << endl ;
	for(int i=0; i<n; ++i) {
		cin >> num ;
		nums.push_back(num) ;
	}
	
	cout << endl ;
	cout << "Enter an integer, k = " ;
	cin >> k ;
	
	num = kthLargestNumber(nums, k) ;
	
	cout << endl ;
	cout << "Kth largest integer = " << num << endl ;
	
	cout << endl ;
	
	system("pause") ;
	
	return 0 ;
}


/*

string kthLargestNumber(vector<string>& nums, int k) {
    int kth = 0 ;
    priority_queue<int> pq ;
    for(string& num : nums) {
        pq.push(stoi(num)) ;
    }
    for(int i = 0; i < k; ++i) {
        kth = pq.top() ;
        pq.pop() ;
    }
    return to_string(kth) ;
}*/

/*class Solution {
    public String kthLargestNumber(String[] nums, int k) {
        int n = 0 ;
        PriorityQueue<Integer> pq = new PriorityQueue<>(Collections.reverseOrder()) ;
        for(String num : nums) {
            // pq.add(Integer.parseInt(num)) ;
            pq.add(Integer.valueOf(num)) ;
        }
        for(int i=0; i<k; ++i) {
            n = pq.poll() ;
        }
        // return Integer.toString(n) ;
        return String.valueOf(n) ;
    }
}*/