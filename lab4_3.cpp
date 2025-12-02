#include <iostream>
#include <span>
#include <cassert>

void product(std::span<int> inputOutput, std::span<int> coefficients)
{
    assert( inputOutput.size() == coefficients.size() );

    for (size_t i = 0; i < inputOutput.size(); i++)
    {
        inputOutput[i] = inputOutput[i] * coefficients[i];
    }
}

void prod(std::span<int> inputOutput, std::span<int> coefficients)
{
    size_t i = 0;

    while(true)
    {
        if (i >= inputOutput.size())
        {
            break;
        }

         inputOutput[i] = inputOutput[i] * coefficients[i];
         i++;
    }
}

void production(std::span<int> inputOutput, std::span<int> coefficients)
{
    int i = 0;

    while(i < inputOutput.size())
    {
        inputOutput[i] = inputOutput[i] * coefficients[i];
         i++;
    }
}

int main()
{
    int a[] = {1, 2, 3, 4};
    int b[] = {5, 6, 7, 8};

    prod(a, b);
    //product(a, b);
    //production(a, b);

    for (int i = 0; i < (sizeof(a)/ sizeof(a[0])); i++)
    {
        std::cout << a[i] << " ";
    }
    std::cout << std::endl;
}