class Cashier {
    int n, disc, track;
    unordered_map<int, int> mpp;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        
        this->n = n, this->disc = discount, track = 0;
        
        for(int i = 0; i < products.size(); i++)
            mpp[products[i]] = prices[i];

    }
    
    double getBill(vector<int> product, vector<int> amount) {

        double bill = 0; track = (track + 1) % n;

        for(int i = 0; i < product.size(); i++) {
            bill += (mpp[product[i]] * amount[i]);
        }

        if(!track) {
            bill = bill * (100 - (double)disc) / 100;
        }

        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
