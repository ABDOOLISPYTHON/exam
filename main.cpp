#include <iostream>

int main() {
    int hh, mm, k;
    char c;

    std::cin >> hh >> c >> mm >> k;

    int total = (hh * 60 + mm + k) % 1440;
    int resH = total / 60;
    int resM = total % 60;

    if (resH < 10) std::cout << 0;
    std::cout << resH << ":";

    if (resM < 10) std::cout << 0;
    std::cout << resM << "\n";

    return 0;
}
