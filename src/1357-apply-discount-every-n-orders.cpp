// 1357. Apply Discount Every n Orders
// https://leetcode.com/problems/apply-discount-every-n-orders/

#include <unordered_map>
#include <vector>

using namespace std;

class Cashier {
 private:
  unordered_map<int, int> price;
  int n;
  int discount;
  int bills;

 public:
  Cashier(int n, int discount, vector<int>& products, vector<int>& prices) : n(n), discount(discount), bills(0) {
    for (int i = 0; i < (int)products.size(); i++) { price[products[i]] = prices[i]; }
  }

  double getBill(vector<int> product, vector<int> amount) {
    double total = 0;
    for (int i = 0; i < (int)product.size(); i++) { total += price[product[i]] * amount[i]; }
    ++bills;
    if (bills % n == 0) { total *= 1.0 - discount / 100.0; }
    return total;
  }
};
