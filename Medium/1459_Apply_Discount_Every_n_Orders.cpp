/*
 * Problem: Apply Discount Every n Orders
 * Problem ID: 1459
 * Difficulty: Medium
 * Language: C++
 * Runtime: 13 ms
 * Memory: 131.9 MB
 * Synced From: LeetCode
 * Date: 2026-11-30
 */

class Cashier {
    int disc;
    int num = 0,cnt = 0;
    unordered_map<int,int> m;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        num = n;
        disc = discount;
        for(int i=0;i<products.size();i++){
            m.insert({products[i],prices[i]});
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double ans = 0.0;
        for(int i=0;i<product.size();i++){
            ans += (1.0 * amount[i] * m[product[i]]);
        }
        if(cnt % num == 0) ans = ans * ((100.0 - disc) / 100.0);
        return ans;
    }
};