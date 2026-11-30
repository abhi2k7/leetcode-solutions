/*
 * @lc app=leetcode id=1357 lang=cpp
 *
 * [1357] Apply Discount Every n Orders
 */

// @lc code=start
class Cashier
{
    unordered_map<int, int> mp;
    int n, discount;
    int counter = 0;

public:
    Cashier(int n, int discount, vector<int> &products, vector<int> &prices)
    {
        this->n = n;
        this->discount = discount;
        for (int i = 0; i < products.size(); i++)
        {
            mp[products[i]] = prices[i];
        }
    }

    double getBill(vector<int> product, vector<int> amount)
    {
        counter++;
        double bill = 0;
        for (int i = 0; i < product.size(); i++)
        {
            bill += mp[product[i]] * amount[i];
        }
        if (counter % n == 0)
        {
            bill *= (100 - discount) / 100.0;
        }
        return bill;
    }
};

/**
 * Your Cashier object will be instantiated and called as such:
 * Cashier* obj = new Cashier(n, discount, products, prices);
 * double param_1 = obj->getBill(product,amount);
 */
// @lc code=end
