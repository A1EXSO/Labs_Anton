#include <iostream>
#include <string>
#include <string_view>
#include <cassert>

size_t firstSpace(std::string_view str)
{
    for (size_t i = 0; i < str.size(); i++)
    {
        if (str[i] == ' ')
        {
            return i ;
        }
    }
    return std::string_view::npos;
}

std::string secondWord(std::string_view str)
{
    std::string secondword;
    int strSize = str.size();
    if( strSize != 0)
    {
        size_t first = firstSpace(str);
        if (first == std::string_view::npos)
        {
            return "";
        }
        else
        {
            for (size_t i = first + 1; i < strSize; i++)
            {
                if(str[i] == ' ')
                {
                    return secondword;
                }
                secondword += str[i];
            }
        }
        
    }
    else
    {
        return "";
    }
    return secondword;
}

void check()
{
    assert(secondWord("Hello world") == "world");
    assert(secondWord("Hello my dear") == "my");
    assert(secondWord("Hello") == "");
    assert(secondWord("") == "");
    assert(secondWord(" ") == "");
    assert(secondWord(" a ") == "a");
    assert(secondWord("a  ") == "");
    assert(secondWord("a  b") == "");
    assert(secondWord("hello     world    dear") == "");
}

int main()
{
    check();
    std::string input;
    std::cout << "Введите строку " ;
    std::getline(std::cin, input);

    std::string result = secondWord(input);

    std::cout << result << std::endl;
}


