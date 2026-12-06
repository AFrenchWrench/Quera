// https://quera.org/problemset/80651

#include <iostream>

int main()
{

    int a1, b1, a2, b2, a3, b3;
    std::cin >> a1;
    std::cin >> b1;
    std::cin >> a2;
    std::cin >> b2;
    std::cin >> a3;
    std::cin >> b3;

    std::cout << (std::min(a1, b1) + std::min(a2, b2) + std::min(a3, b3));

    return 0;
}