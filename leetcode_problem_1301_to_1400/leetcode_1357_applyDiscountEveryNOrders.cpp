
// 1357. APPLY DISCOUNT EVERY N ORDERS

/** T.C. - O(N) & S.C. - O(N) **/

/* C++ */
// https://leetcode.com/problems/apply-discount-every-n-orders/solutions/8629873/c-solution-hash-map-by-nidhi_kamal-gh5k/

/* JAVA */
// https://leetcode.com/problems/apply-discount-every-n-orders/solutions/8629884/java-design-by-nidhi_kamal-bcxw/

#include<iostream>
#include<vector>
#include<unordered_map>

using namespace std ;

class Cashier {
private:
    int n, discount, customerID ;
    unordered_map<int, int> price ;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n ;
        this->discount = discount ;
        for(int i = 0; i < products.size(); ++i) {
            price[products[i]] = prices[i] ;
        }
        customerID = 0 ;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        ++customerID ;
        double bill = 0 ;
        for(int i = 0; i < product.size(); ++i) {
            bill += (price[product[i]] * amount[i]) ;
        }
        if(customerID % n == 0) {
            bill -= ((bill * discount) / 100) ;
            // bill *= ((100.0 - discount) / 100) ;
        }
        return bill ;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */