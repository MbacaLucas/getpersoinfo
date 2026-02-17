#include <iostream>
#include <string>

int main()
{
    std::string name{};
    int age{};

    // get fullname from user to see cout behavior with getline
    std::cout << "Enter yout full name: ";
    std::getline(std::cin >> std::ws, name);

    std::cout << "Enter your age: ";
    std::cin >> age;

    // transform string to positive integer with static_cast<int>()
    std::cout << "Your age + length of name is: " << static_cast<int>(name.length()) + age << '\n';

    return 0;
}