#include <cstdint>
#include <string>

struct PriceLevel {
    double price;
    double qty;
};

class OrderBook_L1 {
public:
    void update_bid(double price, double qty);
    void update_ask(double price, double qty);

    PriceLevel best_bid();
    PriceLevel best_ask();

    std::string get_symbol();

    double spread();
    double mid_price();

private:
    std::string symbol;

    PriceLevel bid_;    // BUY
    PriceLevel ask_;    // SELL

    double spread_;
    double mid_price_;
};