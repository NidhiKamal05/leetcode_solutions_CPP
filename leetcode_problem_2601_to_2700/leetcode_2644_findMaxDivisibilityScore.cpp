
// 2644. FIND THE MAXIMUM DIVISIBILITY SCORE

/** T.C. - O() & S.C. - O() **/

/* C++ */
// https://leetcode.com/problems/find-the-maximum-divisibility-score/solutions/8645807/c-runtime-beats-9954-by-nidhi_kamal-q66j/

/* JAVA */
// https://leetcode.com/problems/find-the-maximum-divisibility-score/solutions/8645809/java-solution-runtime-beats-9318-memory-befh2/

#include<iostream>
#include<vector>

using namespace std ;

int maxDivScore(vector<int>& nums, vector<int>& divisors) {
    int maxScore = -1, ans = INT_MAX ;
    for(int& d : divisors) {
        int score = 0 ;
        for(int& num : nums) {
            if(num % d == 0) {
                ++score ;
            }
        }
        if(score > maxScore) {
            maxScore = score ;
            ans = d ;
        }
        else if(score == maxScore) {
            ans = min(d, ans) ;
        }
    }
    return ans ;
}

int main() {
	vector<int> nums, divisors ;
	int e, n ;
	
	cout << endl ;
	cout << "  FIND THE MAXIMUM DIVISIBILITY SCORE " << endl ;
	cout << " =====================================" << endl ;
	
	cout << endl ;
	cout << "Enter size of the array, nums : " ;
	cin >> n ;
	
	cout << endl ;
	cout << "Enter elements of the array, nums...... " << endl ;
	for(int i=0; i<n; ++i) {
		cin >> e ;
		nums.push_back(e) ;
	}
	
	cout << endl ;
	cout << "Enter size of the array, divisors : " ;
	cin >> n ;
	
	cout << endl ;
	cout << "Enter elements of the array, divisors...... " << endl ;
	for(int i=0; i<n; ++i) {
		cin >> e ;
		divisors.push_back(e) ;
	}
	
    e = maxDivScore(nums, divisors) ;
	
	cout << endl ;
	cout << "Answer = " << e << endl ;
	
	cout << endl ;
	
	system("pause") ;
	
	return 0 ;
}