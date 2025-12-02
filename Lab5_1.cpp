#include <iostream>
#include <cassert>

int countOnes(std::string_view str)
{
    int count = 0;
    for (char c : str)
    {
        if (c == '1')
        {
            count++;
        }
    }
    return count;
} 

void runTest()
{
   
    assert(countOnes("") == 0);
    assert(countOnes("001110") == 3);
    assert(countOnes("111111") == 6);
    std::cout << "Проверки пройдены!" << std::endl;
}

int main()
{
    runTest();
}