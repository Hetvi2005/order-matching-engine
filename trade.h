#pragma once

class Trade {
    private:
    const long long id_buy;
    const long long id_sell;
    const long long price;
    const int qnt;

    public:
    Trade(long long b, long long s, long long p, int q)
    : id_buy(b), id_sell(s), price(p), qnt(q) {}

    long long getIDB() const { return id_buy; }
    long long getIDS() const { return id_sell; }
    long long getPrice() const { return price; }
    int getQnt() const { return qnt; }

};