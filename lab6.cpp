#include <iostream>
#include <string>

bool isDigit(char c)
{
    return (c >= '0' && c <= '9');
}

int main()
{

    std::string userInput;
    int count = 0;

    std::cout << "enter str: ";
    std::getline(std::cin, userInput);

    for (int i = 0; i < userInput.length(); ++i)
    {
        if (userInput[i] != ' ' && (i == 0 || userInput[i - 1] == ' '))
        {
            if (isDigit(userInput[i]))
            {
                count++;
            }
        }
    }

    std::cout << "\nNumber of words starting with a number: " << count << "\n";

    return 0;
}