// link https://quera.org/problemset/170059

#include <iostream>

int main()
{

    int a, b;
    std::cin >> a;
    std::cin >> b;

    if (a == b)
        std::cout << 0;
    else
    {
        int sum = a + b;

        switch (sum)
        {
        case 3:
        case 4:
        case 6:
        case 7:
            std::cout << 1;
            break;
        case 5:
            std::cout << 2;
            break;
        }
    }

    return 0;
}