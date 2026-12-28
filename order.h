#pragma once
#include <stdexcept>
#include "side.h"

class Order {
    private:
    const long long id;
    const Side side;
    const long long price;
    int quantity;

    public:
    Order(long long i, Side s, long long p, int q) 
        : id(i), side(s), price(p), quantity(q) {
            if(p <= 0 || q <= 0) throw std::invalid_argument("Invalid");
        }
    
    long long getID() const { return id; }
    Side getSide() const { return side; }
    long long getPrice() const { return price; }
    int getQnt() const { return quantity; }

    void reduceQnt(int filled){
        if(filled <= 0 || filled > quantity) {
            throw std::invalid_argument("Invalid filled quantity");
        }
        quantity -= filled;
    }

};