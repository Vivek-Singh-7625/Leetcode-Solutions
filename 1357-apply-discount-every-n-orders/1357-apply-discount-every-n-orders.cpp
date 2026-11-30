class Cashier {
public:
    int k = 0 , percent , mod;
    vector<int> mpp = vector<int>(201);
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        percent = discount;
        mod = n;
        for(int i = 0 ; i < prices.size() ; i++){
            mpp[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        k++;
        double ans = 0;
        for(int i = 0 ; i < product.size() ; i++)   ans += mpp[product[i]]*amount[i]   ;
        return k%mod == 0 ? ans*(100 - percent)/100.0 : ans;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */