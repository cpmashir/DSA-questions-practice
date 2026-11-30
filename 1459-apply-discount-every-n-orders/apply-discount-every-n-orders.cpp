
class Cashier {
    int price[201] = {};
    int n, discount, count = 0;

public:
    Cashier(int n, int discount, vector<int>& products, vector<int>& prices) {
        this->n = n;
        this->discount = discount;

        for (int i = 0; i < products.size(); i++)
            price[products[i]] = prices[i];
    }

    double getBill(vector<int> product, vector<int> amount) {
        double bill = 0;

        for (int i = 0; i < product.size(); i++)
            bill += price[product[i]] * amount[i];

        if (++count == n) {
            bill *= (100 - discount) / 100.0;
            count = 0;
        }

        return bill;
    }
};
