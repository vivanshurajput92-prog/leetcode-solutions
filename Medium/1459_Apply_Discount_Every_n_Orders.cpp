/*
 * Problem: Apply Discount Every n Orders
 * Problem ID: 1459
 * Difficulty: Medium
 * Language: C++
 * Runtime: 91 ms
 * Memory: 131.7 MB
 * Synced From: LeetCode
 * Date: 2026-11-30
 */

class Cashier {
    vector<int> ids;
    vector<int> p;
    int disc;
    int num = 0,cnt = 0;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        num = n;
        disc = discount;
        p = prices;
        ids = products;
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        cnt++;
        double ans = 0.0;
        for(int i=0;i<product.size();i++){
            for(int j=0;j<ids.size();j++){
                if(product[i] == ids[j]) ans += (1.0 * amount[i] * p[j]);
            }
        }
        if(cnt % num == 0) ans = ans * ((100.0 - disc) / 100.0);
        return ans;
    }
};