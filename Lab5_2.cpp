#include <iostream>
#include <string>
#include <string_view>

std::string secondWord(std::string_view str)
{
    auto firstSpace = str.find(' ');
    if (firstSpace == std::string_view::npos)
    {
        return "";
    }

    auto start = str.find_first_not_of(' ', firstSpace + 1);
    if (start == std::string_view::npos)
    {
        return "";
    }

    auto secondSpace = str.find(' ', start);
    if (secondSpace == std::string_view::npos)
    {
        return std::string(str.substr(start));
    }

    return std::string(str.substr(start, secondSpace - start));

}

int main()
{
    std::string input;
    std::cout << "Введите строку " ;
    std::getline(std::cin, input);

    std::string result = secondWord(input);

    std::cout << result << std::endl;
}


