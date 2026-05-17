#include <cstdint>
#include <string>

#include "order_book.h"

void OrderBook_L1::update_bid(double price, double qty){
    if(price > bid_.price){
        bid_ = { price, qty };

        spread_= ask_.price - bid_.price;
        mid_price_ = (bid_.price + ask_.price) * 0.5;
    }
}
    
void OrderBook_L1::update_ask(double price, double qty){
    if(price < ask_.price){
        ask_ = { price, qty };

        spread_= ask_.price - bid_.price;
        mid_price_ = (bid_.price + ask_.price) * 0.5;
    }
};

PriceLevel OrderBook_L1::best_bid(){
    return bid_;
};

PriceLevel OrderBook_L1::best_ask(){
    return ask_;
};

std::string OrderBook_L1::get_symbol(){
    return symbol;
}

double OrderBook_L1::spread(){ 
    return spread_; 
};

double OrderBook_L1::mid_price(){ 
    return mid_price_; 
};
