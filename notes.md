# Order Matching Engine: Notes

- Order book: a list of waiting buy orders and sell orders.
- Limit vs market order: a limit order trades only at my price or better, but a market order trades right away at the best available price.
- Matching: a buy and a sell become a trade when the buy price is greater than or equal to the sell price.
- Price-time priority: the best price goes first, and if two prices are equal, the earlier order goes first.
- Partial fill: when only part of an order can be traded, the rest is left over. For a limit order, it waits in the book.