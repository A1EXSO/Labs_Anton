#include <iostream>

struct fruitCounts
{
    int apples;
    int pears;
    int oranges;
};

bool check(fruitCounts fruits)
{
    bool appleResult = fruits.apples > 5;
    bool pearsResult = fruits.pears < 8;
    bool orangeResult = fruits.oranges == fruits.apples * 2;
    
    bool result;
    
    result = appleResult && pearsResult && orangeResult;

    return result;
}

int main( )
{
    fruitCounts fruits;

    std::cout << "Apples:";
    std::cin >> fruits.apples;

    std::cout << "Pears:";
    std::cin >> fruits.pears;

    std::cout << "Oranges:";
    std::cin >> fruits.oranges;

    bool result = check(fruits);
    if(result)
    {
        std::cout << "Hello" << std::endl;
    }
}