#include <iostream>
#include <stdexcept>
#include "order.h"
#include "trade.h"

int main() {
    Order o1(1, Side::Buy, 1000, 10);
    o1.reduceQnt(3);

    try {
        o1.reduceQnt(50);
    } catch ( const std::invalid_argument& e) {
        std::cout<<e.what()<<"\n";
    }

    Trade t(2, 1, 10000, 5);
    std::cout<<t.getPrice()<<" "<<t.getQnt()<<"\n";

    return 0;
}