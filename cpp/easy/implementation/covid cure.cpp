// link https://quera.org/problemset/178600

#include <iostream>

int main()
{

    int n, k, q, p;
    std::cin >> n;
    std::cin >> k;
    std::cin >> q;
    std::cin >> p;

    int shekarestan = n - k;
    int namakestan = q - p;

    if (shekarestan > namakestan)
        std::cout << "Shekarestan";
    else if (shekarestan < namakestan)
        std::cout << "Namakestan";
    else
        std::cout << "Equal";

    return 0;
}