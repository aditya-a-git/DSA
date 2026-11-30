class Cashier {
    int n;
    int disc;
    unordered_map<int, int> price;
    int i = 0;
public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->disc = discount;
        
        for(int i = 0; i < products.size(); i++){
            price[products[i]] = prices[i];
        }
    }
    
    double getBill(vector<int> product, vector<int> amount) {
        double total = 0.0;
        i++;

        for(int i = 0; i < product.size(); i++){
            total += price[product[i]] * amount[i];
        }

        if(i == n){
            i = 0;
            return total * (100 - disc) / 100; 
        }

        return total;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */