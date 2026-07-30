#include <iostream>

int main() {
    // [[maybe_unused]] tells that these instantiated variable may be unused, and as such, requests the compiler to not complain if the variable turns out to be unused.
    [[maybe_unused]] double pi { 3.1415926 };
    [[maybe_unused]] double gravity {9.8};
    [[maybe_unused]] double phi {1.61803};

    std::cout << pi << '\n';
    std::cout << phi << '\n';

    // the compiler will not warn about gravity not being used

    return 0;
}