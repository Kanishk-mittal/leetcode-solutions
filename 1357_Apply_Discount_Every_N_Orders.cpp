#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Cashier {
private:
    double discount=0;
    int count=1;
    int n=0;
    unordered_map<int,int> price;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n=n;
        this->discount=discount;
        int sz=products.size();
        for (int i = 0; i < sz; i++)
        {
            price[products[i]]=prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double total=0;
        int sz=product.size();
        for (int i = 0; i < sz; i++)
        {
            total+=price[product[i]]*amount[i];
        }
        if (count%n==0)
        {
            total*=((100.00-discount)/100.00);
        }
        count++;
        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */

auto init = []() {
ios::sync_with_stdio(0);
cin.tie(0);
cout.tie(0);
return 'c';
}();