#include <iostream>

struct Prices
{
    int drinks;
    int first;
    int second;
};

struct Order
{
    int drinks;
    int first;
    int second;
};

int totalPrice(Prices prices, Order order)
{
    return prices.drinks * order.drinks + prices.first * order.first + prices.second * order.second;
}

void printTotal(int clientNumb, int total)
{
    std::cout << "Total price for client" << clientNumb << " is " << total << "\n";
}

void f(Prices prices, Order order, int clientNumb)
{
    
    int total = totalPrice(prices, order);
    printTotal(clientNumb, total);
}

int main()
{
    Prices prices = {10, 20, 15}; // цены за порции

    Order client1 = {0, 1, 2};
    Order client2 = {2, 0, 1};

    f(prices, client1, 1);
    f(prices, client2, 2);
}