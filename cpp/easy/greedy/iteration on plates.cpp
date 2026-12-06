// https://quera.org/problemset/6375

#include <iostream>

int main()
{
    long long a, b, c;
    std::cin >> a >> b >> c;

    if (a == b && b == c)
        std::cout << 0;
    else if (2 * a == b + c ||
             2 * b == a + c ||
             2 * c == a + b)
        std::cout << 1;
    else
        std::cout << 2;

    return 0;
}