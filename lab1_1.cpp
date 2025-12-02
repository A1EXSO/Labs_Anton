#include <iostream>

void B() 
{
    std::cout << "Called B" << std::endl;
}

void C() 
{
    std::cout << "Called C" << std::endl;
}

void A() 
{
    std::cout << " Called A" << std::endl;
    B();
    C();
}

int main() 
{
    std::cout << "Jello" << std::endl;
    A();
    return 0;
}