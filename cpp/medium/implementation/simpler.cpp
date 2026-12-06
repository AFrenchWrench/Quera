// link https://quera.org/problemset/3403

#include <iostream>
#include <iomanip>

int main()
{

    float a, b, c, d;
    std::cin >> a;
    std::cin >> b;
    std::cin >> c;
    std::cin >> d;

    float sum = a + b + c + d;

    std::cout << "Sum : " << std::fixed << std::setprecision(6) << sum << "\n";
    std::cout << "Average : " << std::fixed << std::setprecision(6) << (sum / 4) << "\n";
    std::cout << "Product : " << std::fixed << std::setprecision(6) << (a * b * c * d) << "\n";
    std::cout << "MAX : " << std::fixed << std::setprecision(6) << (std::max(std::max(a, b), std::max(c, d))) << "\n";
    std::cout << "MIN : " << std::fixed << std::setprecision(6) << (std::min(std::min(a, b), std::min(c, d)));

    return 0;
}