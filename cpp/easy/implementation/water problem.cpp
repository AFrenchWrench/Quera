// link https://quera.org/problemset/6192

#include <iostream>

int main()
{

    long long a, b, c, d, e, f;
    std::cin >> a >> b >> c >> d >> e >> f;

    long long minimum = std::min(a, b);
    long long maximum = std::max(a, b);

    if (std::min(std::min(d, e), f) <= minimum && std::min(std::min(std::max(d, e), std::max(d, f)), std::max(e, f)) <= maximum)
        std::cout << "zende mimuni";
    else
        std::cout << "dari mimiri";

    return 0;
}