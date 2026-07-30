#include <iostream>

const int num_standards = 7;
const long std_code[num_standards] = { 
    199711L, 201103L, 201402L, 201703L, 202002L, 202302L, 202612L
};
const char* std_name[num_standards] = { 
    "Pre-C++11", "C++11", "C++14", "C++17", "C++20", "C++23", "C++26" 
};

long getCPPStandard() {
    return __cplusplus;
}

int main() {
    long standard = getCPPStandard();
    for (int i = 0; i < num_standards; ++i) {
        if (standard == std_code[i]) {
            std::cout << "your compiler is using " << std_name[i] << " (language standard code " << standard << "L\n";
            break;
        }

        if (standard < std_code[i]) {
            std::cout << "your compiler is using a preview/pre-release of " << std_name[i] << " (language standard code " << standard << "L\n";
            break;
        }
    }

    return 0;
}